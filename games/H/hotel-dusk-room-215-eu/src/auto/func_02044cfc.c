#include "m2c.h"

void func_0204e094();
void func_02051fc8();
void func_02052004();
void func_02051fe8();
void func_02050b04();
void func_0204e39c();
void func_0204d300();
void func_02051144();
void func_02052b40();
void func_0204e33c();
void func_0205215c();
void func_02052174();
void func_020521bc();
void func_02052204();
void func_02052240();
void func_02052274();
void func_020517c8();
void func_0204e038();
void func_0200b03c();
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02102d5c;

void func_02044cfc(void *arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
        case 0x1:
            func_0204e094(&data_02102d5c, arg1, 0x3F800000, 0x3F000000);
            return;
        case 0x6:
            func_02051fc8(&data_02102d5c, arg1, 1);
            func_02052004(&data_02102d5c, arg1, 1);
            func_02051fe8(&data_02102d5c, arg1, 1);
            return;
        case 0x7:
            func_02052004(&data_02102d5c, arg1, 1);
            return;
        case 0x8:
            func_02051fc8(&data_02102d5c, arg1, 1);
            return;
        case 0x9:
            func_02051fe8(&data_02102d5c, arg1, 1);
            return;
        case 0xA:
            func_02050b04(&data_02102d5c, arg1, -0x10, 0x14);
            return;
        case 0xB:
            func_0204e39c(&data_02102d5c, arg1, 0xBF800000, 0x3D4CCCCD);
            return;
        case 0xC:
            func_0204e094(&data_02102d5c, arg1, 0, 0x3D4CCCCD);
            return;
        case 0xD:
            func_0204d300(&data_02102d5c, arg1, 0, 0x3D4CCCCD);
            return;
        case 0xE:
        case 0x16:
            func_02050b04(&data_02102d5c, arg1, 0, 0x14);
            return;
        case 0xF:
        case 0x17:
            func_0204e39c(&data_02102d5c, arg1, 0, 0x3D4CCCCD);
            return;
        case 0x10:
            func_0204e094(&data_02102d5c, arg1, 0x3F800000, 0x3D4CCCCD);
            return;
        case 0x11:
            func_0204d300(&data_02102d5c, arg1, 0x3F800000, 0x3D4CCCCD);
            return;
        case 0x12:
            func_02050b04(&data_02102d5c, arg1, -6, 0x14);
            M2C_FIELD(arg0, s8 *, 0x300) = 1;
            return;
        case 0x13:
            func_02051144(&data_02102d5c, arg1, 0, 0x10, 0, 3, 0xA);
            return;
        case 0x14:
            func_02050b04(&data_02102d5c, arg1, 0x10, 0x14);
            return;
        case 0x15:
            func_0204e39c(&data_02102d5c, arg1, 0x3F800000, 0x3D4CCCCD);
            return;
        case 0x18:
            func_02052004(&data_02102d5c, arg1, 5);
            return;
        case 0x19:
            func_02052004(&data_02102d5c, arg1, 3);
            return;
        case 0x1A:
        case 0x1B:
            func_02052004(&data_02102d5c, arg1, 4);
            return;
        case 0x1C:
            M2C_FIELD(arg0, s8 *, 0x1B)  = 1;
            M2C_FIELD(arg0, s16 *, 0x1C) = (s16) arg1;
            return;
        case 0x1D:
            func_02050b04(&data_02102d5c, arg1, -0x10, 0x3C);
            return;
        case 0x1E:
            func_0204e39c(&data_02102d5c, arg1, 0xBF800000, 0x3CA3D70A);
            return;
        case 0x1F:
            func_0204e094(&data_02102d5c, arg1, 0, 0x3CA3D70A);
            return;
        case 0x20:
            func_0204d300(&data_02102d5c, arg1, 0, 0x3CA3D70A);
            return;
        case 0x21:
        case 0x27:
            func_02050b04(&data_02102d5c, arg1, 0, 0x3C);
            return;
        case 0x22:
        case 0x28:
            func_0204e39c(&data_02102d5c, arg1, 0, 0x3CA3D70A);
            return;
        case 0x23:
            func_0204e094(&data_02102d5c, arg1, 0x3F800000, 0x3CA3D70A);
            return;
        case 0x24:
            func_0204d300(&data_02102d5c, arg1, 0x3F800000, 0x3CA3D70A);
            return;
        case 0x25:
            func_02050b04(&data_02102d5c, arg1, 0x10, 0x3C);
            return;
        case 0x26:
            func_0204e39c(&data_02102d5c, arg1, 0x3F800000, 0x3CA3D70A);
            return;
        case 0x29:
            func_02052b40(&data_02102d5c, arg1, 2);
            return;
        case 0x2A:
            func_02052b40(&data_02102d5c, arg1, 1);
            return;
        case 0x2B:
            func_0204e33c(&data_02102d5c, arg1, 1);
            return;
        case 0x2C:
            func_0205215c(&data_02102d5c);
            func_02052174(&data_02102d5c, arg1);
            return;
        case 0x2D:
            func_020521bc(&data_02102d5c, arg1);
            func_02052204(&data_02102d5c);
            func_0204e39c(&data_02102d5c, arg1, 0, 0x3F800000);
            return;
        case 0x2E:
            func_02052240(&data_02102d5c, arg1);
            return;
        case 0x2F:
            func_02052274(&data_02102d5c, arg1);
            return;
        case 0x30:
            func_02051fc8(&data_02102d5c, arg1, 0xC);
            func_020517c8(&data_02102d5c, arg1);
            return;
        case 0x31:
            func_0204e038(&data_02102d5c, arg1, 0);
            return;
        case 0x32:
            func_0204e39c(&data_02102d5c, arg1, 0x3E4CCCCD, 0x3F800000);
            return;
        case 0x33:
            M2C_FIELD(arg0, s8 *, 0x2FC) = 1;
            M2C_FIELD(arg0, s8 *, 0x2FD) = 0;
            return;
        case 0x34:
            func_02050b04(&data_02102d5c, arg1, 0, 1);
            return;
        case 0x35:
            func_0200b03c(&data_02100d0c, 6);
            return;
        case 0x36:
            M2C_FIELD(arg0, s8 *, 0x2FD) = 1;
            M2C_FIELD(arg0, s8 *, 0x2FC) = 0;
        /* fallthrough */
            return;
    }
}
