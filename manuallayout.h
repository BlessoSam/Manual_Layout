#ifndef MANUALLAYOUT_H
#define MANUALLAYOUT_H
#include <QGridLayout>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFormLayout>
#include <QWidget>
#include <QRadioButton>
#include <QCheckBox>
#include <QPushButton>
#include <QGroupBox>
#include <QComboBox>
#include <QLineEdit>
#include <QLabel>
#include <QSlider>
#include <QMainWindow>
#include "recieverclass.h"
class ManualLayout : public QMainWindow
{
    Q_OBJECT

public:
    ManualLayout(QWidget *parent = nullptr);
    ~ManualLayout();
public slots:
    void slot_form_resp();
    void range_from_gibmal();
    void text_from_gibmal();
    void text_from_transmit();
signals:
    void formData(QString str);
    void rangeData(int range1,int range2,int range3,int range4,int range5,int range6);
    void textGibmalData(QString text);
    void textFromTransmit(QString text);

private:
    //LAYOUTS
    QWidget *window;
    QVBoxLayout *v_layout_left_main;
    QHBoxLayout *h_layout_port_communication;
    QVBoxLayout  *v_layout_sys_mode_oprt_mode;
    QHBoxLayout *h_layout_sys_oprt_mode_gibmal;
    QVBoxLayout *v_layout_calib_log;
    QHBoxLayout *h_layout_calib_sensorcommand_motor;
    QHBoxLayout *h_layout_main;

    //PORT CONFIG
    QGroupBox *grp_box_port_config;
    QComboBox *combo_box_port;
    QComboBox *combo_box_baud;
    QPushButton * btn_config;
    QFormLayout *form_lay_port;
    QFormLayout *form_lay_baud;
    QVBoxLayout *v_layout_port_config;

    //COMMUNICATION PACKETS
    QGroupBox *grp_box_communication_packets;
    QFormLayout *form_lay_transmit;
    QFormLayout *form_lay_recieve;
    QVBoxLayout *v_layout_communication_packets;
    QLineEdit *form_lay_transmit_line;
    QLineEdit *form_lay_recieve_line;

    //SYSTEM MODE
    QGroupBox *grp_box_system_mode;
    QRadioButton *radio_button_normal;
    QRadioButton *radio_button_calib;
    QRadioButton *radio_button_software_upload;
    QHBoxLayout *h_layout_normal_calib;
    QVBoxLayout *v_layout_normal_calib_software;

    //OPRTMODE
    QGroupBox *grp_box_oprt_mode;
    QRadioButton *radio_btn_stab;
    QRadioButton *radio_btn_sps;
    QRadioButton *radio_btn_pos;
    QRadioButton *radio_btn_track;
    QRadioButton *radio_btn_surr;
    QRadioButton *radio_btn_stdby;
    QRadioButton *radio_btn_qlook;
    QRadioButton *radio_btn_park;
    QHBoxLayout *h_layout_stab_sbs;
    QHBoxLayout *h_layouut_pos_track;
    QHBoxLayout *h_layout_surr_stdby;
    QHBoxLayout *h_layout_qlook_park;
    QVBoxLayout *v_layout_oprt_mode_radio_button;

    //GIBMAL COMMAND

    QGroupBox *grp_box_gibmal_command;
    QLabel *label_gibmal_command1;
    QLabel *label_gibmal_command2;
    QLabel *label_gibmal_command3;
    QLabel *label_gibmal_command4;
    QLabel *label_gibmal_command5;
    QLabel *label_gibmal_command6;
    QSlider *horizontal_slider1;
    QSlider *horizontal_slider2;
    QSlider *horizontal_slider3;
    QSlider *horizontal_slider4;
    QSlider *horizontal_slider5;
    QSlider *horizontal_slider6;
    QLineEdit *gibmal_line1;
    QLineEdit *gibmal_line2;
    QLineEdit *gibmal_line3;
    QLineEdit *gibmal_line4;
    QLineEdit *gibmal_line5;
    QLineEdit *gibmal_line6;
    QHBoxLayout *h_layout_gibmal_command1;
    QHBoxLayout *h_layout_gibmal_command2;
    QHBoxLayout *h_layout_gibmal_command3;
    QHBoxLayout *h_layout_gibmal_command4;
    QHBoxLayout *h_layout_gibmal_command5;
    QHBoxLayout *h_layout_gibmal_command6;
    QVBoxLayout *v_layout_gibmal_command56;
    QHBoxLayout *h_layout_gibmal_command_btn;
    QPushButton *gibmal_btn_enter;
    QVBoxLayout *v_layout_gibmal;

    //CALIB MODE

    QGroupBox *grp_box_calib_mode;
    QPushButton *calib_btn_a_drift;
    QPushButton *calib_btn_save;
    QRadioButton *radio_btn_calib_man_drift;
    QRadioButton *radio_btn_calib_tilt;
    QRadioButton *radio_btn_calib_enczero;
    QRadioButton *radio_btn_calib_fsm_zero;
    QHBoxLayout *h_layout_calib_mandrift_tilt;
    QHBoxLayout *h_layout_calib_enczero_drift_btn;
    QHBoxLayout *h_layout_calib_fsmzero_save_btn;
    QVBoxLayout *v_layout_calib_mode;

    //LOG DATA
    QGroupBox *grp_box_log_data;
    QCheckBox *check_box_log_data_ena;
    QRadioButton *radio_btn_log_data_gyromx;
    QRadioButton *radio_btn_log_data_gyromy;
    QRadioButton *radio_btn_log_data_gyrobx;
    QRadioButton *radio_btn_log_data_gyroby;
    QRadioButton *radio_btn_log_data_enoaz;
    QRadioButton *radio_btn_log_data_enciaz;
    QRadioButton *radio_btn_log_data_eniel;
    QPushButton *log_btn_log;
    QVBoxLayout *v_layout_log_data_ena_gyromx;
    QVBoxLayout *v_layout_log_data;
    QHBoxLayout *h_layout_ena_gyromx_log_btn;
    QHBoxLayout *h_layout_log_gyromy_enoaz;
    QHBoxLayout *h_layout_log_gyrobx_enciaz;
    QHBoxLayout *h_layout_log_gyroby_eniel;

    //SENSOR COMMAND
    QGroupBox *grp_box_sensor_command;
    QGroupBox *grp_box_select_sensor;
    QGroupBox *grp_box_sensor_fov;
    QGroupBox *grp_box_sensor_status;
    QPushButton *btn_sensor_command_focus_neg;
    QPushButton *btn_sensor_command_focus_pos;
    QCheckBox *check_sensor_fine_focus;
    QCheckBox *check_sensor_deblur;
    QVBoxLayout *v_layout_sensor_fine_focus;
    QHBoxLayout *h_layout_focus_check;
    QHBoxLayout *h_layout_focus_btn;
    QHBoxLayout *h_layout_sensor_fov;
    QVBoxLayout *v_layout_sensor_command;
    QCheckBox *check_btn_fine_focus;
    QCheckBox *check_btn_deblur;
    QHBoxLayout *h_layout_select_sensor_fov;
      //SELECT SENSOR
      QRadioButton *radio_btn_select_sensor_thermal_imager;
      QRadioButton *radio_btn_select_sensor_day_camera;
      QRadioButton *radio_btn_select_sensor_lll_tv;
      QVBoxLayout *v_layout_select_sensor;

      //SENSOR FLOW
      QRadioButton *radio_btn_sensor_flow_wfov;
      QRadioButton *radio_btn_sensor_flow_mfov;
      QRadioButton *radio_btn_sensor_flow_nfov;
      QVBoxLayout *v_layout_sensor_flow;

      //SENSOR STATUS

      QLabel *label_sensor_status_sensor;
      QLabel *label_sensor_status_fov;
      QLineEdit *line_sensor_status_sensor;
      QLineEdit *line_sensor_status_fov;
      QHBoxLayout *h_layout_sensor_status;

   //MOTOR CONTROL

   QGroupBox *grp_box_motor_control;
   QVBoxLayout *v_layout_motor_control;
   QRadioButton *radio_btn_motor_inner_az_motor;
   QRadioButton *radio_btn_motor_inner_el_motor;
   QRadioButton *radio_btn_motor_outer_az_motor;
   QRadioButton *radio_btn_motor_CCDFOVWNMTR;
   QRadioButton *radio_btn_motor_CCDFOVMIDMTR;
   QRadioButton *radio_btn_motor_TIFOVMTR;
   QRadioButton *radio_btn_motor_CCDFOCUSMTR;
   QRadioButton *radio_btn_motor_TIFOCUSMTR;
   QRadioButton *radio_btn_motor_CCDDEBLURMTR;
   QRadioButton *radio_btn_motor_TIDEBLURMTR;

   QLabel *soft_on;
   QCheckBox *enable;
   QHBoxLayout *h_layout_soft;

   //STATUS FROM  GIBMAL

   QGroupBox *grp_box_status_gibmal;
   QVBoxLayout *v_layout_status_gibmal;
   //MODE STAUTS

   QGroupBox *grp_box_mode_status;
   QFormLayout *form_layout_sys;
   QFormLayout *form_layout_oper;
   QFormLayout *form_layout_calib;
   QLineEdit *line_form_sys;
   QLineEdit *line_form_oper;
   QLineEdit *line_fomr_calib;
   QVBoxLayout *v_layout_mode_status;

   //ENCODER DATA

   QGroupBox *grp_box_encoder_data;
   QFormLayout *form_layout_out_az;
   QFormLayout *form_layout_in_az;
   QFormLayout *form_layout_in_el;
   QVBoxLayout *v_layout_encoder_data;
   QLineEdit *line_form_out_az;
   QLineEdit *line_form_in_az;
   QLineEdit *line_form_in_el;

   //GYRO DATA

   QGroupBox *grp_box_gyro_data;
   QFormLayout *form_layout_x_axis;
   QFormLayout *form_layout_y_axis;
   QFormLayout *form_layout_z_axis;
   QFormLayout *form_layout_roll;
   QVBoxLayout *v_layout_gyro_data;
   QLineEdit *line_form_x_axis;
   QLineEdit *line_form_y_axis;
   QLineEdit *line_form_z_axis;
   QLineEdit *line_form_roll;

   //HEALTH STATUS

   QGroupBox *grp_box_health_status;
   QLabel *label_health_100v;
   QLabel *label_health_az28v;
   QLabel *label_health_el28v;
   QLabel *label_health_neg15v;
   QLabel *label_health_pos15v;
   QLabel *label_health_pos5v;
   QVBoxLayout *v_layout_health_status;


   RecieverClass *reciever;

};
#endif // MANUALLAYOUT_H
