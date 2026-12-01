#include "m2c.h"

void func_0202b688(void);
void func_02030f18(void *, void *, void *, void *);
void func_0203b944(s32);
void func_0203bc68(void *, void *, s32, s32, s32, s32, s32, s32);
extern u8 data_0206ca68;
extern u8 data_0206ca84;
extern u8 data_0206ca9c;
extern u8 data_0206cab4;
extern u8 data_0206cacc;
extern u8 data_0206cae4;
extern u8 data_0206cafc;
extern u8 data_0206e678;
extern u8 data_0206e684;
extern s32 data_02087f60[];
extern u8 data_02087f7c;

void func_0202b060(void) {
    func_02030f18(&data_0206ca68, &data_02087f7c, &data_0206e684, &data_0206e678);
    func_0203b944(0);
    func_0203bc68(&data_0206ca84, &data_0206e678, 0x2E, 0x20, 0xC0, 1, 0, 0);
    func_0203bc68(&data_0206ca9c, &data_0206e678, 0x2F, 0x60, 0xC0, 1, 0, 0);
    func_0203bc68(&data_0206cab4, &data_0206e678, 0x30, 0xA0, 0xC0, 1, 0, 0);
    func_0203bc68(&data_0206cacc, &data_0206e678, 0x31, 0x20, 0xC0, 1, 0, 0);
    func_0203bc68(&data_0206cae4, &data_0206e678, 0x32, 0x60, 0xC0, 1, 0, 0);
    func_0203bc68(&data_0206cafc, &data_0206e678, 0x33, 0xA0, 0xC0, 1, 0, 0);
    data_02087f60[3] = 0xC0;
    data_02087f60[2] = 0xC0;
    data_02087f60[9] = 0xC0;
    data_02087f60[8] = 0xC0;
    data_02087f60[6] = 0xC0;
    data_02087f60[5] = 0xC0;
    func_0202b688();
}
