/**
 * @file step_btn_gen.c
 * @description Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/
#include "step_btn_gen.h"
#include "ui.h"

/*********************
 *      DEFINES
 *********************/



/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * step_btn_create(lv_obj_t * parent, lv_subject_t * subject, int32_t step, int32_t long_step, int32_t min, int32_t max)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t inv_btn;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&inv_btn);
        lv_style_set_bg_opa(&inv_btn, 0);
        lv_style_set_border_opa(&inv_btn, 50);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_CLICKABLE, true);
    lv_obj_add_style(lv_obj_0, &inv_btn, 0);
    lv_obj_add_subject_increment_event(lv_obj_0, subject, LV_EVENT_SHORT_CLICKED, step, -2000000, 2000000);
    lv_obj_add_subject_increment_event(lv_obj_0, subject, LV_EVENT_LONG_PRESSED, long_step, -2000000, 2000000);


    LV_TRACE_OBJ_CREATE("finished");

    lv_obj_set_name(lv_obj_0, "step_btn_#");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/