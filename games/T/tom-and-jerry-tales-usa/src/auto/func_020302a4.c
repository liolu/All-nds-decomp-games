#include "m2c.h"
typedef struct {
    u16 cur;
    u16 prev;
    u16 p4;
    u16 trig;
    u16 rel;
    u16 p5;
    u16 raw;
    u8 pad2[0x12];
    s32 flag;
} In;
extern In data_02088430;
typedef struct {
    s32 a, b, c;
} G;
extern G data_0206cee8;
void func_020302a4(void) {
    u16 t, x;
    data_02088430.prev = data_02088430.cur;
    if (data_0206cee8.c != 0 && data_02088430.flag == 0) {
        t                 = ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
        data_02088430.raw = t;
        data_02088430.cur = t;
    } else {
        data_02088430.cur = data_02088430.raw;
    }
    if (data_02088430.flag == 0) {
        x                  = data_02088430.prev ^ data_02088430.cur;
        data_02088430.trig = data_02088430.cur & x;
        data_02088430.rel  = data_02088430.prev & x;
    } else {
        data_02088430.rel  = 0;
        data_02088430.trig = 0;
    }
}
