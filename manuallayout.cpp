#include "manuallayout.h"

ManualLayout::ManualLayout(QWidget *parent)
    : QMainWindow(parent)
{
    window = new QWidget(this);
    setCentralWidget(window);

    grp_box_port_config = new QGroupBox("PORT CONFIG");
    form_lay_port = new QFormLayout();
    form_lay_baud = new QFormLayout();
    btn_config = new QPushButton("CONFIGURE");
    combo_box_port = new QComboBox();
    combo_box_port->addItems({"/dev/ttyS0","/dev/ttyUSB0"});
    combo_box_baud = new QComboBox();
    combo_box_baud->addItems({"3600","9600","115200"});
    v_layout_port_config = new QVBoxLayout();
    h_layout_port_communication = new QHBoxLayout();

    form_lay_port->addRow("PORT",combo_box_port);
    form_lay_baud->addRow("BAUD",combo_box_baud);

    v_layout_port_config->addLayout(form_lay_port);
    v_layout_port_config->addLayout(form_lay_baud);
    v_layout_port_config->addWidget(btn_config);

    grp_box_port_config->setLayout(v_layout_port_config);

    //COMMINICATION PACKETS

    grp_box_communication_packets = new QGroupBox("COMMUNICATION PACKETS",this);
    form_lay_transmit = new QFormLayout();
    form_lay_recieve = new QFormLayout();
    v_layout_communication_packets = new QVBoxLayout();
    form_lay_transmit_line = new QLineEdit(this);
    form_lay_recieve_line = new QLineEdit(this);

    form_lay_transmit->addRow("TRANSMIT",form_lay_transmit_line);
    form_lay_recieve->addRow("RECIEVE    ",form_lay_recieve_line);

    v_layout_communication_packets->addLayout(form_lay_transmit);
    v_layout_communication_packets->addLayout(form_lay_recieve);

    grp_box_communication_packets->setLayout(v_layout_communication_packets);

    //HORIZONTAL LAYOUT FOR PORT CONFIG AND COMMUNICATION PACKETS
    h_layout_port_communication->addWidget(grp_box_port_config);
    h_layout_port_communication->addWidget(grp_box_communication_packets);
    h_layout_port_communication->setStretch(0,1);
    h_layout_port_communication->setStretch(1,2);

    //SYSTEM MODE

    grp_box_system_mode = new QGroupBox("SYS MODE",this);
    radio_button_normal = new QRadioButton("NORMAL");
    radio_button_calib = new QRadioButton("CALIB");
    radio_button_software_upload = new QRadioButton("SOFTWARE UPLOAD");
    h_layout_normal_calib = new QHBoxLayout();
    h_layout_normal_calib->addWidget(radio_button_normal);
    h_layout_normal_calib->addWidget(radio_button_calib);

    v_layout_normal_calib_software = new QVBoxLayout();
    v_layout_normal_calib_software->addLayout(h_layout_normal_calib);
    v_layout_normal_calib_software->addWidget(radio_button_software_upload);

    grp_box_system_mode->setLayout(v_layout_normal_calib_software);

    //OPRT MODE

    grp_box_oprt_mode = new QGroupBox("OPRT MODE",this);
    radio_btn_stab = new QRadioButton("STAB");
    radio_btn_sps = new QRadioButton("SPS");
    radio_btn_pos = new QRadioButton("POS");
    radio_btn_track = new QRadioButton("TRACK");
    radio_btn_surr = new QRadioButton("SURR");
    radio_btn_stdby = new QRadioButton("STDBY");
    radio_btn_qlook = new QRadioButton("QLOOK");
    radio_btn_park = new QRadioButton("PARK");

    h_layout_stab_sbs = new QHBoxLayout();
    h_layouut_pos_track = new QHBoxLayout();
    h_layout_surr_stdby = new QHBoxLayout();
    h_layout_qlook_park = new QHBoxLayout();
    v_layout_oprt_mode_radio_button = new QVBoxLayout();

    h_layout_stab_sbs->addWidget(radio_btn_stab);
    h_layout_stab_sbs->addWidget(radio_btn_sps);
    h_layouut_pos_track->addWidget(radio_btn_pos);
    h_layouut_pos_track->addWidget(radio_btn_track);
    h_layout_surr_stdby->addWidget(radio_btn_surr);
    h_layout_surr_stdby->addWidget(radio_btn_stdby);
    h_layout_qlook_park->addWidget(radio_btn_qlook);
    h_layout_qlook_park->addWidget(radio_btn_park);

    v_layout_oprt_mode_radio_button->addLayout(h_layout_stab_sbs);
    v_layout_oprt_mode_radio_button->addLayout(h_layouut_pos_track);
    v_layout_oprt_mode_radio_button->addLayout(h_layout_surr_stdby);
    v_layout_oprt_mode_radio_button->addLayout(h_layout_qlook_park);

    grp_box_oprt_mode->setLayout(v_layout_oprt_mode_radio_button);

    //VLAYOUT FOR SYS AND OPRT MODE
    v_layout_sys_mode_oprt_mode = new QVBoxLayout();
    v_layout_sys_mode_oprt_mode->addWidget(grp_box_system_mode);
    v_layout_sys_mode_oprt_mode->addWidget(grp_box_oprt_mode);

    //GIBMAL COMMAND

    grp_box_gibmal_command = new QGroupBox("GIBMAL COMMAND",this);
    label_gibmal_command1 = new QLabel("COMMAND1");
    horizontal_slider1 = new QSlider(Qt::Horizontal,this);
    gibmal_line1 = new QLineEdit();
    h_layout_gibmal_command1 = new QHBoxLayout();
    h_layout_gibmal_command1->addWidget(label_gibmal_command1);
    h_layout_gibmal_command1->addWidget(horizontal_slider1);
    h_layout_gibmal_command1->addWidget(gibmal_line1);

    label_gibmal_command2 = new QLabel("COMMAND2");
    horizontal_slider2 = new QSlider(Qt::Horizontal,this);
    gibmal_line2 = new QLineEdit();
    h_layout_gibmal_command2 = new QHBoxLayout();
    h_layout_gibmal_command2->addWidget(label_gibmal_command2);
    h_layout_gibmal_command2->addWidget(horizontal_slider2);
    h_layout_gibmal_command2->addWidget(gibmal_line2);

    label_gibmal_command3 = new QLabel("COMMAND3");
    horizontal_slider3 = new QSlider(Qt::Horizontal,this);
    gibmal_line3 = new QLineEdit();
    h_layout_gibmal_command3 = new QHBoxLayout();
    h_layout_gibmal_command3->addWidget(label_gibmal_command3);
    h_layout_gibmal_command3->addWidget(horizontal_slider3);
    h_layout_gibmal_command3->addWidget(gibmal_line3);

    label_gibmal_command4 = new QLabel("COMMAND4");
    horizontal_slider4 = new QSlider(Qt::Horizontal,this);
    gibmal_line4 = new QLineEdit();
    h_layout_gibmal_command4 = new QHBoxLayout();
    h_layout_gibmal_command4->addWidget(label_gibmal_command4);
    h_layout_gibmal_command4->addWidget(horizontal_slider4);
    h_layout_gibmal_command4->addWidget(gibmal_line4);

    label_gibmal_command5 = new QLabel("COMMAND5");
    horizontal_slider5 = new QSlider(Qt::Horizontal,this);
    gibmal_line5 = new QLineEdit();
    h_layout_gibmal_command5 = new QHBoxLayout();
    h_layout_gibmal_command5->addWidget(label_gibmal_command5);
    h_layout_gibmal_command5->addWidget(horizontal_slider5);
    h_layout_gibmal_command5->addWidget(gibmal_line5);

    label_gibmal_command6 = new QLabel("COMMAND6");
    horizontal_slider6 = new QSlider(Qt::Horizontal,this);
    gibmal_line6 = new QLineEdit();
    h_layout_gibmal_command6 = new QHBoxLayout();
    h_layout_gibmal_command6->addWidget(label_gibmal_command6);
    h_layout_gibmal_command6->addWidget(horizontal_slider6);
    h_layout_gibmal_command6->addWidget(gibmal_line6);

    v_layout_gibmal_command56 = new QVBoxLayout();
    gibmal_btn_enter = new QPushButton("ENTER");
    gibmal_btn_enter->setSizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
    gibmal_btn_enter->setFixedHeight(80);

    v_layout_gibmal_command56->addLayout(h_layout_gibmal_command5);
    v_layout_gibmal_command56->addLayout(h_layout_gibmal_command6);

    h_layout_gibmal_command_btn = new QHBoxLayout();
    h_layout_gibmal_command_btn->addLayout(v_layout_gibmal_command56);
    h_layout_gibmal_command_btn->addWidget(gibmal_btn_enter);

    v_layout_gibmal = new QVBoxLayout();
    v_layout_gibmal->addLayout(h_layout_gibmal_command1);
    v_layout_gibmal->addLayout(h_layout_gibmal_command2);
    v_layout_gibmal->addLayout(h_layout_gibmal_command3);
    v_layout_gibmal->addLayout(h_layout_gibmal_command4);
    v_layout_gibmal->addLayout(h_layout_gibmal_command_btn);
    v_layout_gibmal->setSpacing(15);

    grp_box_gibmal_command->setLayout(v_layout_gibmal);

    //HORIZONTAL LAYOUT FOR SYS OPRT MODE AND GIBMAL COMMAND

    h_layout_sys_oprt_mode_gibmal = new QHBoxLayout();
    h_layout_sys_oprt_mode_gibmal->addLayout(v_layout_sys_mode_oprt_mode);
    h_layout_sys_oprt_mode_gibmal->addWidget(grp_box_gibmal_command);
    h_layout_sys_oprt_mode_gibmal->setStretch(0,1);
    h_layout_sys_oprt_mode_gibmal->setStretch(1,2);

    //CALIB MODE

    grp_box_calib_mode = new QGroupBox("CALIB MODE",this);
    radio_btn_calib_man_drift = new QRadioButton("MAN DRFT");
    radio_btn_calib_tilt = new QRadioButton("TILT");
    radio_btn_calib_enczero = new QRadioButton("ENCZERO");
    radio_btn_calib_fsm_zero = new QRadioButton("FSM ZERO");
    calib_btn_a_drift = new QPushButton("A DRIFT");
    calib_btn_save = new QPushButton("SAVE");

    h_layout_calib_mandrift_tilt = new QHBoxLayout();
    h_layout_calib_mandrift_tilt->addWidget(radio_btn_calib_man_drift);
    h_layout_calib_mandrift_tilt->addWidget(radio_btn_calib_tilt);

    h_layout_calib_enczero_drift_btn = new QHBoxLayout();
    h_layout_calib_enczero_drift_btn->addWidget(radio_btn_calib_enczero);
    h_layout_calib_enczero_drift_btn->addWidget(calib_btn_a_drift);

    h_layout_calib_fsmzero_save_btn = new QHBoxLayout();
    h_layout_calib_fsmzero_save_btn->addWidget(radio_btn_calib_fsm_zero);
    h_layout_calib_fsmzero_save_btn->addWidget(calib_btn_save);

    v_layout_calib_mode = new QVBoxLayout();
    v_layout_calib_mode->addLayout(h_layout_calib_mandrift_tilt);
    v_layout_calib_mode->addLayout(h_layout_calib_enczero_drift_btn);
    v_layout_calib_mode->addLayout(h_layout_calib_fsmzero_save_btn);

    grp_box_calib_mode->setLayout(v_layout_calib_mode);

    //LOG DATA

    grp_box_log_data = new QGroupBox("LOG DATA",this);
    check_box_log_data_ena = new QCheckBox("ENA");
    radio_btn_log_data_gyromx = new QRadioButton("GYROMX");
    radio_btn_log_data_gyromy = new QRadioButton("GYROMY");
    radio_btn_log_data_gyrobx = new QRadioButton("GYROBX");
    radio_btn_log_data_gyroby = new QRadioButton("GYROBY");
    radio_btn_log_data_enoaz = new QRadioButton("ENOAZ");
    radio_btn_log_data_enciaz = new QRadioButton("ENCIAZ");
    radio_btn_log_data_eniel = new QRadioButton("ENIEL");

    v_layout_log_data_ena_gyromx = new QVBoxLayout();
    v_layout_log_data_ena_gyromx->addWidget(check_box_log_data_ena);
    v_layout_log_data_ena_gyromx->addWidget(radio_btn_log_data_gyromx);

    h_layout_ena_gyromx_log_btn = new QHBoxLayout();
    h_layout_ena_gyromx_log_btn->addLayout(v_layout_log_data_ena_gyromx);
    log_btn_log = new QPushButton("LOG");
    h_layout_ena_gyromx_log_btn->addWidget(log_btn_log);

    h_layout_log_gyromy_enoaz = new QHBoxLayout();
    h_layout_log_gyromy_enoaz->addWidget(radio_btn_log_data_gyromy);
    h_layout_log_gyromy_enoaz->addWidget(radio_btn_log_data_enoaz);

    h_layout_log_gyrobx_enciaz = new QHBoxLayout();
    h_layout_log_gyrobx_enciaz->addWidget(radio_btn_log_data_gyrobx);
    h_layout_log_gyrobx_enciaz->addWidget(radio_btn_log_data_enciaz);

    h_layout_log_gyroby_eniel = new QHBoxLayout();
    h_layout_log_gyroby_eniel->addWidget(radio_btn_log_data_gyroby);
    h_layout_log_gyroby_eniel->addWidget(radio_btn_log_data_eniel);

    v_layout_log_data = new QVBoxLayout();
    v_layout_log_data->addLayout(h_layout_ena_gyromx_log_btn);
    v_layout_log_data->addLayout(h_layout_log_gyromy_enoaz);
    v_layout_log_data->addLayout(h_layout_log_gyrobx_enciaz);
    v_layout_log_data->addLayout(h_layout_log_gyroby_eniel);

    grp_box_log_data->setLayout(v_layout_log_data);

    //VERTICAL LAYOUT FOR CALIB MODE AND LOG DATA

    v_layout_calib_log = new QVBoxLayout();
    v_layout_calib_log->addWidget(grp_box_calib_mode);
    v_layout_calib_log->addWidget(grp_box_log_data);

    //SENSOR COMMAND

        grp_box_sensor_command = new QGroupBox("SENSOR COMMAND",this);

        grp_box_select_sensor = new QGroupBox("SELECT SENSOR");
        radio_btn_select_sensor_thermal_imager = new QRadioButton("THERMAL IMAGER");
        radio_btn_select_sensor_day_camera = new QRadioButton("DAY CAMERA");
        radio_btn_select_sensor_lll_tv = new QRadioButton("LLL TV");
        v_layout_select_sensor = new QVBoxLayout();
        v_layout_select_sensor->addWidget(radio_btn_select_sensor_thermal_imager);
        v_layout_select_sensor->addWidget(radio_btn_select_sensor_day_camera);
        v_layout_select_sensor->addWidget(radio_btn_select_sensor_lll_tv);
        grp_box_select_sensor->setLayout(v_layout_select_sensor);

        grp_box_sensor_fov = new QGroupBox("SENSOR FOV");
        radio_btn_sensor_flow_wfov = new QRadioButton("WFOV");
        radio_btn_sensor_flow_mfov = new QRadioButton("MFOV");
        radio_btn_sensor_flow_nfov = new QRadioButton("NFOV");
        v_layout_sensor_flow = new QVBoxLayout();
        v_layout_sensor_flow->addWidget(radio_btn_sensor_flow_wfov);
        v_layout_sensor_flow->addWidget(radio_btn_sensor_flow_mfov);
        v_layout_sensor_flow->addWidget(radio_btn_sensor_flow_nfov);
        grp_box_sensor_fov->setLayout(v_layout_sensor_flow);

        h_layout_select_sensor_fov = new QHBoxLayout();
        h_layout_select_sensor_fov->addWidget(grp_box_select_sensor);
        h_layout_select_sensor_fov->addWidget(grp_box_sensor_fov);

        btn_sensor_command_focus_neg = new QPushButton("FOCUS-");
        btn_sensor_command_focus_pos = new QPushButton("FOCUS+");
        check_btn_fine_focus = new QCheckBox("FINE FOCUS");
        check_btn_deblur = new QCheckBox("DEBLUR");

        h_layout_focus_btn = new QHBoxLayout();
        h_layout_focus_btn->addWidget(btn_sensor_command_focus_neg);
        h_layout_focus_btn->addWidget(btn_sensor_command_focus_pos);

        v_layout_sensor_fine_focus = new QVBoxLayout();
        v_layout_sensor_fine_focus->addWidget(check_btn_fine_focus);
        v_layout_sensor_fine_focus->addWidget(check_btn_deblur);

        h_layout_focus_check = new QHBoxLayout();
        h_layout_focus_check->addLayout(h_layout_focus_btn);
        h_layout_focus_check->addLayout(v_layout_sensor_fine_focus);

        grp_box_sensor_status = new QGroupBox("SENSOR STATUS");
        label_sensor_status_sensor = new QLabel("SENSOR");
        label_sensor_status_fov = new QLabel("FOV");
        line_sensor_status_sensor = new QLineEdit(this);
        line_sensor_status_fov = new QLineEdit(this);
        h_layout_sensor_status = new QHBoxLayout();
        h_layout_sensor_status->addWidget(label_sensor_status_sensor);
        h_layout_sensor_status->addWidget(line_sensor_status_sensor);
        h_layout_sensor_status->addWidget(label_sensor_status_fov);
        h_layout_sensor_status->addWidget(line_sensor_status_fov);

        grp_box_sensor_status->setLayout(h_layout_sensor_status);

        v_layout_sensor_command = new QVBoxLayout();
        v_layout_sensor_command->addLayout(h_layout_select_sensor_fov);
        v_layout_sensor_command->addLayout(h_layout_focus_check);
        v_layout_sensor_command->addWidget(grp_box_sensor_status);

        grp_box_sensor_command->setLayout(v_layout_sensor_command);

        //MOTOR CONTROL

        grp_box_motor_control = new QGroupBox("MOTOR CONTROL",this);
        radio_btn_motor_inner_az_motor = new QRadioButton("INNER AZ MOTOR");
        radio_btn_motor_inner_el_motor = new QRadioButton("INNER EL MOTOR");
        radio_btn_motor_outer_az_motor = new QRadioButton("OUTER AZ MOTOR");
        radio_btn_motor_CCDFOVWNMTR = new QRadioButton("CCDFOVWNMTR");
        radio_btn_motor_CCDFOVMIDMTR = new QRadioButton("CCDFOVMIDMTR");
        radio_btn_motor_TIFOVMTR = new QRadioButton("TIFOVMTR");
        radio_btn_motor_CCDFOCUSMTR = new QRadioButton("CCDFOCUSMTR");
        radio_btn_motor_TIFOCUSMTR = new QRadioButton("TIFOCUSMTR");
        radio_btn_motor_CCDDEBLURMTR = new QRadioButton("CCDDEBLURMTR");
        radio_btn_motor_TIDEBLURMTR = new QRadioButton("TIDEBLURMTR");

        v_layout_motor_control = new QVBoxLayout();
        v_layout_motor_control->addWidget(radio_btn_motor_inner_az_motor);
        v_layout_motor_control->addWidget(radio_btn_motor_inner_el_motor);
        v_layout_motor_control->addWidget(radio_btn_motor_outer_az_motor);
        v_layout_motor_control->addWidget(radio_btn_motor_CCDFOVWNMTR);
        v_layout_motor_control->addWidget(radio_btn_motor_CCDFOVMIDMTR);
        v_layout_motor_control->addWidget(radio_btn_motor_TIFOVMTR);
        v_layout_motor_control->addWidget(radio_btn_motor_CCDFOCUSMTR);
        v_layout_motor_control->addWidget(radio_btn_motor_TIFOCUSMTR);
        v_layout_motor_control->addWidget(radio_btn_motor_CCDDEBLURMTR);
        v_layout_motor_control->addWidget(radio_btn_motor_TIDEBLURMTR);
        grp_box_motor_control->setLayout(v_layout_motor_control);



        //HORIZONTAL LAYOUT FOR CALIB , SENSOR COMMAND AND MOTOR CONTROL

        h_layout_calib_sensorcommand_motor = new QHBoxLayout();
        h_layout_calib_sensorcommand_motor->addLayout(v_layout_calib_log);
        h_layout_calib_sensorcommand_motor->addWidget(grp_box_sensor_command);
        h_layout_calib_sensorcommand_motor->addWidget(grp_box_motor_control);
        h_layout_calib_sensorcommand_motor->setStretch(0,1);
        h_layout_calib_sensorcommand_motor->setStretch(1,2);
        h_layout_calib_sensorcommand_motor->setStretch(3,1);



        soft_on = new QLabel("SOFT ON");
        enable = new QCheckBox("ENABLE");
        h_layout_soft = new QHBoxLayout();
        h_layout_soft->addWidget(soft_on);
        h_layout_soft->addWidget(enable);
        h_layout_soft->addStretch(0);


    //VERTICAL LAYOUT FOR LEFT SIDE
    v_layout_left_main = new QVBoxLayout();
    v_layout_left_main->addLayout(h_layout_port_communication);
    v_layout_left_main->addLayout(h_layout_sys_oprt_mode_gibmal);
    v_layout_left_main->addLayout(h_layout_calib_sensorcommand_motor);
    v_layout_left_main->addLayout(h_layout_soft);
    v_layout_left_main->setStretch(0,2);
    v_layout_left_main->setStretch(1,4);
    v_layout_left_main->setStretch(2,2);
    v_layout_left_main->setStretch(3,1);



    //STATUS FROM GIBMAL

    grp_box_status_gibmal = new QGroupBox("STATUS FROM GIBMAL",this);

    //MODE STATUS
    grp_box_mode_status = new QGroupBox("MODE STATUS");
    line_form_sys = new QLineEdit();
    form_layout_sys = new QFormLayout();
    form_layout_sys->addRow("SYS    ",line_form_sys);
    line_form_oper = new QLineEdit();
    form_layout_oper = new QFormLayout();
    form_layout_oper->addRow("OPER",line_form_oper);
    line_fomr_calib = new QLineEdit();
    form_layout_calib = new QFormLayout();
    form_layout_calib->addRow("CALIB",line_fomr_calib);
    v_layout_mode_status = new QVBoxLayout();
    v_layout_mode_status->addLayout(form_layout_sys);
    v_layout_mode_status->addLayout(form_layout_oper);
    v_layout_mode_status->addLayout(form_layout_calib);
    grp_box_mode_status->setLayout(v_layout_mode_status);

    //ENCODER DATA
    grp_box_encoder_data = new QGroupBox("ENCODER DATA");
    line_form_out_az = new QLineEdit();
    form_layout_out_az = new QFormLayout();
    form_layout_out_az->addRow("OUT AZ",line_form_out_az);
    line_form_in_az = new QLineEdit();
    form_layout_in_az = new QFormLayout();
    form_layout_in_az->addRow("IN AZ    ",line_form_in_az);
    line_form_in_el = new QLineEdit();
    form_layout_in_el = new QFormLayout();
    form_layout_in_el->addRow("IN EL     ",line_form_in_el);
    v_layout_encoder_data = new QVBoxLayout();
    v_layout_encoder_data->addLayout(form_layout_out_az);
    v_layout_encoder_data->addLayout(form_layout_in_az);
    v_layout_encoder_data->addLayout(form_layout_in_el);
    grp_box_encoder_data->setLayout(v_layout_encoder_data);


    //GYRO DATA

    grp_box_gyro_data = new QGroupBox("GYRO DATA");
    line_form_x_axis = new QLineEdit();
    line_form_y_axis = new QLineEdit();
    line_form_z_axis = new QLineEdit();
    line_form_roll = new QLineEdit();
    form_layout_x_axis = new QFormLayout();
    form_layout_x_axis->addRow("X AXIS",line_form_x_axis);
    form_layout_y_axis = new QFormLayout();
    form_layout_y_axis->addRow("Y AXIS",line_form_y_axis);
    form_layout_z_axis = new QFormLayout();
    form_layout_z_axis->addRow("Z AXIS",line_form_z_axis);
    form_layout_roll = new QFormLayout();
    form_layout_roll->addRow("ROLL  ",line_form_roll);
    v_layout_gyro_data = new QVBoxLayout();
    v_layout_gyro_data->addLayout(form_layout_x_axis);
    v_layout_gyro_data->addLayout(form_layout_y_axis);
    v_layout_gyro_data->addLayout(form_layout_z_axis);
    v_layout_gyro_data->addLayout(form_layout_roll);
    grp_box_gyro_data->setLayout(v_layout_gyro_data);

    //HEALTH STATUS

    grp_box_health_status = new QGroupBox("HEALTH STATUS");
    label_health_100v = new QLabel("100V");
    label_health_az28v = new QLabel("AZ28V");
    label_health_el28v = new QLabel("EL28V");
    label_health_neg15v = new QLabel("NEG15V");
    label_health_pos15v = new QLabel("POS15V");
    label_health_pos5v = new QLabel("POS5V");
    v_layout_health_status = new QVBoxLayout();
    v_layout_health_status->addWidget(label_health_100v);
    v_layout_health_status->addWidget(label_health_az28v);
    v_layout_health_status->addWidget(label_health_el28v);
    v_layout_health_status->addWidget(label_health_neg15v);
    v_layout_health_status->addWidget(label_health_pos15v);
    v_layout_health_status->addWidget(label_health_pos5v);
    grp_box_health_status->setLayout(v_layout_health_status);

   //VERTICAL LAYOUT RIGHTSIDE

    v_layout_status_gibmal = new QVBoxLayout();
    v_layout_status_gibmal->addWidget(grp_box_mode_status);
    v_layout_status_gibmal->addWidget(grp_box_encoder_data);
    v_layout_status_gibmal->addWidget(grp_box_gyro_data);
    v_layout_status_gibmal->addWidget(grp_box_health_status);

    grp_box_status_gibmal->setLayout(v_layout_status_gibmal);

    //HORIZONTAL LAYOUT MAIN

    h_layout_main = new QHBoxLayout();
    h_layout_main->addLayout(v_layout_left_main);
    h_layout_main->addWidget(grp_box_status_gibmal);
    h_layout_main->setStretch(0,3);
    h_layout_main->setStretch(1,1);
    window->setLayout(h_layout_main);
    //-------------End UI----------------------//
    reciever=new RecieverClass(this);
    connect(btn_config,&QPushButton::clicked,this,&ManualLayout::slot_form_resp);
    connect(this,&ManualLayout::formData,reciever,&RecieverClass::slot_form_data);

    connect(gibmal_btn_enter,&QPushButton::clicked,this,&ManualLayout::range_from_gibmal);
    connect(this,&ManualLayout::rangeData,reciever,&RecieverClass::range_from_gibmal);

    connect(gibmal_btn_enter,&QPushButton::clicked,this,&ManualLayout::text_from_gibmal);
    connect(this,&ManualLayout::textGibmalData,reciever,&RecieverClass::text_From_Gibmal);

    connect(form_lay_transmit_line,&QLineEdit::returnPressed,this,&ManualLayout::text_from_transmit);
    connect(this,&ManualLayout::textFromTransmit,reciever,&RecieverClass::text_from_transmit);

}

ManualLayout::~ManualLayout()
{
}

void ManualLayout::slot_form_resp()
{
    QString portName=combo_box_port->currentText();
    QString baudrate=combo_box_baud->currentText();
            QString sendingText=portName+baudrate;
    emit formData(sendingText);
}

void ManualLayout::range_from_gibmal(){
    int range1 = horizontal_slider1->value();
    int range2 = horizontal_slider2->value();
    int range3 = horizontal_slider3->value();
    int range4 = horizontal_slider4->value();
    int range5 = horizontal_slider5->value();
    int range6 = horizontal_slider6->value();
    emit rangeData(range1,range2,range3,range4,range5,range6);
}

void ManualLayout::text_from_gibmal(){
    QString command1 = gibmal_line1->text();
    QString command2 = gibmal_line2->text();
    QString command3 = gibmal_line3->text();
    QString command4 = gibmal_line4->text();
    QString command5 = gibmal_line5->text();
    QString command6 = gibmal_line6->text();
    QString commandText = command1+" "+command2+" "+command3+" "+command4+" "+command5+" "+command6;
    emit textGibmalData(commandText);
}

void ManualLayout::text_from_transmit(){
    QString text = form_lay_transmit_line->text();
    QString text2 = form_lay_recieve_line->text();
    QString transmitText = text+" "+text2;
    emit textFromTransmit(transmitText);
}
