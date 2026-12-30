#include "m2c.h"

void func_0204dd28();
void func_02051c64();
void func_02051ca0();
void func_02051c84();
void func_020507a0();
void func_0204e030();
void func_0204cf94();
void func_02050de0();
void func_020527dc();
void func_0204dfd0();
void func_02051df8();
void func_02051e10();
void func_02051e58();
void func_02051ea0();
void func_02051edc();
void func_02051f10();
void func_02051464();
void func_0204dccc();
void func_0200ae78();
extern M2C_UNK data_020fdc6c;
extern M2C_UNK data_020ffcc0;

void func_020447bc(void *arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
        case 0x1:
            func_0204dd28(&data_020ffcc0, arg1, 0x3F800000, 0x3F000000);
            return;
        case 0x6:
            func_02051c64(&data_020ffcc0, arg1, 1);
            func_02051ca0(&data_020ffcc0, arg1, 1);
            func_02051c84(&data_020ffcc0, arg1, 1);
            return;
        case 0x7:
            func_02051ca0(&data_020ffcc0, arg1, 1);
            return;
        case 0x8:
            func_02051c64(&data_020ffcc0, arg1, 1);
            return;
        case 0x9:
            func_02051c84(&data_020ffcc0, arg1, 1);
            return;
        case 0xA:
            func_020507a0(&data_020ffcc0, arg1, -0x10, 0x14);
            return;
        case 0xB:
            func_0204e030(&data_020ffcc0, arg1, 0xBF800000, 0x3D4CCCCD);
            return;
        case 0xC:
            func_0204dd28(&data_020ffcc0, arg1, 0, 0x3D4CCCCD);
            return;
        case 0xD:
            func_0204cf94(&data_020ffcc0, arg1, 0, 0x3D4CCCCD);
            return;
        case 0xE:
        case 0x16:
            func_020507a0(&data_020ffcc0, arg1, 0, 0x14);
            return;
        case 0xF:
        case 0x17:
            func_0204e030(&data_020ffcc0, arg1, 0, 0x3D4CCCCD);
            return;
        case 0x10:
            func_0204dd28(&data_020ffcc0, arg1, 0x3F800000, 0x3D4CCCCD);
            return;
        case 0x11:
            func_0204cf94(&data_020ffcc0, arg1, 0x3F800000, 0x3D4CCCCD);
            return;
        case 0x12:
            func_020507a0(&data_020ffcc0, arg1, -6, 0x14);
            M2C_FIELD(arg0, s8 *, 0x300) = 1;
            return;
        case 0x13:
            func_02050de0(&data_020ffcc0, arg1, 0, 0x10, 0, 3, 0xA);
            return;
        case 0x14:
            func_020507a0(&data_020ffcc0, arg1, 0x10, 0x14);
            return;
        case 0x15:
            func_0204e030(&data_020ffcc0, arg1, 0x3F800000, 0x3D4CCCCD);
            return;
        case 0x18:
            func_02051ca0(&data_020ffcc0, arg1, 5);
            return;
        case 0x19:
            func_02051ca0(&data_020ffcc0, arg1, 3);
            return;
        case 0x1A:
        case 0x1B:
            func_02051ca0(&data_020ffcc0, arg1, 4);
            return;
        case 0x1C:
            M2C_FIELD(arg0, s8 *, 0x1B)  = 1;
            M2C_FIELD(arg0, s16 *, 0x1C) = (s16) arg1;
            return;
        case 0x1D:
            func_020507a0(&data_020ffcc0, arg1, -0x10, 0x3C);
            return;
        case 0x1E:
            func_0204e030(&data_020ffcc0, arg1, 0xBF800000, 0x3CA3D70A);
            return;
        case 0x1F:
            func_0204dd28(&data_020ffcc0, arg1, 0, 0x3CA3D70A);
            return;
        case 0x20:
            func_0204cf94(&data_020ffcc0, arg1, 0, 0x3CA3D70A);
            return;
        case 0x21:
        case 0x27:
            func_020507a0(&data_020ffcc0, arg1, 0, 0x3C);
            return;
        case 0x22:
        case 0x28:
            func_0204e030(&data_020ffcc0, arg1, 0, 0x3CA3D70A);
            return;
        case 0x23:
            func_0204dd28(&data_020ffcc0, arg1, 0x3F800000, 0x3CA3D70A);
            return;
        case 0x24:
            func_0204cf94(&data_020ffcc0, arg1, 0x3F800000, 0x3CA3D70A);
            return;
        case 0x25:
            func_020507a0(&data_020ffcc0, arg1, 0x10, 0x3C);
            return;
        case 0x26:
            func_0204e030(&data_020ffcc0, arg1, 0x3F800000, 0x3CA3D70A);
            return;
        case 0x29:
            func_020527dc(&data_020ffcc0, arg1, 2);
            return;
        case 0x2A:
            func_020527dc(&data_020ffcc0, arg1, 1);
            return;
        case 0x2B:
            func_0204dfd0(&data_020ffcc0, arg1, 1);
            return;
        case 0x2C:
            func_02051df8(&data_020ffcc0);
            func_02051e10(&data_020ffcc0, arg1);
            return;
        case 0x2D:
            func_02051e58(&data_020ffcc0, arg1);
            func_02051ea0(&data_020ffcc0);
            func_0204e030(&data_020ffcc0, arg1, 0, 0x3F800000);
            return;
        case 0x2E:
            func_02051edc(&data_020ffcc0, arg1);
            return;
        case 0x2F:
            func_02051f10(&data_020ffcc0, arg1);
            return;
        case 0x30:
            func_02051c64(&data_020ffcc0, arg1, 0xC);
            func_02051464(&data_020ffcc0, arg1);
            return;
        case 0x31:
            func_0204dccc(&data_020ffcc0, arg1, 0);
            return;
        case 0x32:
            func_0204e030(&data_020ffcc0, arg1, 0x3E4CCCCD, 0x3F800000);
            return;
        case 0x33:
            M2C_FIELD(arg0, s8 *, 0x2FC) = 1;
            M2C_FIELD(arg0, s8 *, 0x2FD) = 0;
            return;
        case 0x34:
            func_020507a0(&data_020ffcc0, arg1, 0, 1);
            return;
        case 0x35:
            func_0200ae78(&data_020fdc6c, 6);
            return;
        case 0x36:
            M2C_FIELD(arg0, s8 *, 0x2FD) = 1;
            M2C_FIELD(arg0, s8 *, 0x2FC) = 0;
        /* fallthrough */
            return;
    }
}
