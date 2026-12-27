#include "m2c.h"

s32 func_020038e8();         /* extern */
extern M2C_UNK data_0214bde0;
extern M2C_UNK data_0214bde4;
extern M2C_UNK data_0214bde8;
extern M2C_UNK data_0214bdec;
extern M2C_UNK data_0214bdf0;
extern M2C_UNK data_0214bdf4;
extern M2C_UNK data_0214bdf8;
extern M2C_UNK data_0214bdfc;
extern M2C_UNK data_0214be00;
extern M2C_UNK data_0214be04;
extern M2C_UNK data_0214be08;
extern M2C_UNK data_0214be0c;
extern s32 data_0226b620;

void func_0205f348(s32 arg0) {
    s32 temp_r5;
    s32 temp_r5_10;
    s32 temp_r5_11;
    s32 temp_r5_12;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r5_8;
    s32 temp_r5_9;

    M2C_FIELD((data_0226b620 + (arg0 << 5)), s8 *, 0x42) = 0;
    temp_r5                                              = data_0226b620;
    if (func_020038e8(temp_r5 + 0x38 + (arg0 << 5), &data_0214bde0, 2) == 0) {
        M2C_FIELD((temp_r5 + (arg0 << 5)), s8 *, 0x42) = 4;
    }
    temp_r5_2 = data_0226b620;
    if (func_020038e8(temp_r5_2 + 0x38 + (arg0 << 5), &data_0214bde4, 2) == 0) {
        M2C_FIELD((temp_r5_2 + (arg0 << 5)), s8 *, 0x42) = 1;
    }
    temp_r5_3 = data_0226b620;
    if (func_020038e8(temp_r5_3 + 0x38 + (arg0 << 5), &data_0214bde8, 2) == 0) {
        M2C_FIELD((temp_r5_3 + (arg0 << 5)), s8 *, 0x42) = 2;
    }
    temp_r5_4 = data_0226b620;
    if (func_020038e8(temp_r5_4 + 0x38 + (arg0 << 5), &data_0214bdec, 2) == 0) {
        M2C_FIELD((temp_r5_4 + (arg0 << 5)), s8 *, 0x42) = 3;
    }
    temp_r5_5 = data_0226b620;
    if (func_020038e8(temp_r5_5 + 0x38 + (arg0 << 5), &data_0214bdf0, 2) == 0) {
        M2C_FIELD((temp_r5_5 + (arg0 << 5)), s8 *, 0x42) = 5;
    }
    temp_r5_6 = data_0226b620;
    if (func_020038e8(temp_r5_6 + 0x38 + (arg0 << 5), &data_0214bdf4, 2) == 0) {
        M2C_FIELD((temp_r5_6 + (arg0 << 5)), s8 *, 0x42) = 6;
    }
    temp_r5_7 = data_0226b620;
    if (func_020038e8(temp_r5_7 + 0x38 + (arg0 << 5), &data_0214bdf8, 2) == 0) {
        M2C_FIELD((temp_r5_7 + (arg0 << 5)), s8 *, 0x42) = 7;
    }
    temp_r5_8 = data_0226b620;
    if (func_020038e8(temp_r5_8 + 0x38 + (arg0 << 5), &data_0214bdfc, 2) == 0) {
        M2C_FIELD((temp_r5_8 + (arg0 << 5)), s8 *, 0x42) = 8;
    }
    temp_r5_9 = data_0226b620;
    if (func_020038e8(temp_r5_9 + 0x38 + (arg0 << 5), &data_0214be00, 2) == 0) {
        M2C_FIELD((temp_r5_9 + (arg0 << 5)), s8 *, 0x42) = 9;
    }
    temp_r5_10 = data_0226b620;
    if (func_020038e8(temp_r5_10 + 0x38 + (arg0 << 5), &data_0214be04, 2) == 0) {
        M2C_FIELD((temp_r5_10 + (arg0 << 5)), s8 *, 0x42) = 0xA;
    }
    temp_r5_11 = data_0226b620;
    if (func_020038e8(temp_r5_11 + 0x38 + (arg0 << 5), &data_0214be08, 2) == 0) {
        M2C_FIELD((temp_r5_11 + (arg0 << 5)), s8 *, 0x42) = 0xB;
    }
    temp_r5_12 = data_0226b620;
    if (func_020038e8(temp_r5_12 + 0x38 + (arg0 << 5), &data_0214be0c, 2) == 0) {
        M2C_FIELD((temp_r5_12 + (arg0 << 5)), s8 *, 0x42) = 0xC;
    }
}
