#include "m2c.h"

void *func_0204f468(void *, void *, ...);
extern u8 data_0206cbc8[];
extern u8 data_0206cbcc[];
extern u8 data_0206cbd4[];
extern u8 data_0206cbd8[];
extern u8 data_0206cbe4[];
extern u8 data_0206cbe8[];
extern u8 data_0206cbf4[];
extern u8 data_02088158[];
extern u8 data_02088178[];

void *func_0202c020(s32 t, s32 mode) {
    u8 sp_a[3];
    u8 sp_7[3];
    u8 sp_4[3];
    u8 m;
    u8 s;
    u8 c;
    c = t % 100;
    s = (t / 100) % 60;
    m = t / 6000;
    func_0204f468(sp_a, data_0206cbc8, m);
    if (m < 10) {
        func_0204f468(sp_a, data_0206cbcc, data_0206cbd4, m);
    }
    func_0204f468(sp_7, data_0206cbc8, s);
    if (s < 10) {
        func_0204f468(sp_7, data_0206cbcc, data_0206cbd4, s);
    }
    func_0204f468(sp_4, data_0206cbc8, c);
    if (c < 10) {
        func_0204f468(sp_4, data_0206cbcc, data_0206cbd4, c);
    }
    func_0204f468(data_02088158, data_0206cbd8, sp_a, sp_7, sp_4);
    if (t == 0) {
        func_0204f468(data_02088158, data_0206cbe4, data_0206cbe8);
    }
    switch (mode) {
        case 2:
            return data_02088158;
    }
    func_0204f468(data_02088178, data_0206cbc8, t);
    if (t == 0) {
        func_0204f468(data_02088178, data_0206cbe4, data_0206cbf4);
    }
    return data_02088178;
}
