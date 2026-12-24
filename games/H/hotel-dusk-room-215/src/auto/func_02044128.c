#include "m2c.h"

void func_0204d42c();
void func_0205131c();
void func_02051358();
void func_0205133c();
void func_0204fe58();
void func_0204d734();
void func_0204c698();
void func_02050498();
void func_02051e94();
void func_0204d6d4();
void func_020514b0();
void func_020514c8();
void func_02051510();
void func_02051558();
void func_02051594();
void func_020515c8();
void func_02050b1c();
void func_0204d3d0();
void func_0200af74();
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_020ff87c;

void func_02044128(void *arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
        case 0x1:
            func_0204d42c(&data_020ff87c, arg1, 0x3F800000, 0x3F000000);
            return;
        case 0x6:
            func_0205131c(&data_020ff87c, arg1, 1);
            func_02051358(&data_020ff87c, arg1, 1);
            func_0205133c(&data_020ff87c, arg1, 1);
            return;
        case 0x7:
            func_02051358(&data_020ff87c, arg1, 1);
            return;
        case 0x8:
            func_0205131c(&data_020ff87c, arg1, 1);
            return;
        case 0x9:
            func_0205133c(&data_020ff87c, arg1, 1);
            return;
        case 0xA:
            func_0204fe58(&data_020ff87c, arg1, -0x10, 0x14);
            return;
        case 0xB:
            func_0204d734(&data_020ff87c, arg1, 0xBF800000, 0x3D4CCCCD);
            return;
        case 0xC:
            func_0204d42c(&data_020ff87c, arg1, 0, 0x3D4CCCCD);
            return;
        case 0xD:
            func_0204c698(&data_020ff87c, arg1, 0, 0x3D4CCCCD);
            return;
        case 0xE:
        case 0x16:
            func_0204fe58(&data_020ff87c, arg1, 0, 0x14);
            return;
        case 0xF:
        case 0x17:
            func_0204d734(&data_020ff87c, arg1, 0, 0x3D4CCCCD);
            return;
        case 0x10:
            func_0204d42c(&data_020ff87c, arg1, 0x3F800000, 0x3D4CCCCD);
            return;
        case 0x11:
            func_0204c698(&data_020ff87c, arg1, 0x3F800000, 0x3D4CCCCD);
            return;
        case 0x12:
            func_0204fe58(&data_020ff87c, arg1, -6, 0x14);
            M2C_FIELD(arg0, s8 *, 0x300) = 1;
            return;
        case 0x13:
            func_02050498(&data_020ff87c, arg1, 0, 0x10, 0, 3, 0xA);
            return;
        case 0x14:
            func_0204fe58(&data_020ff87c, arg1, 0x10, 0x14);
            return;
        case 0x15:
            func_0204d734(&data_020ff87c, arg1, 0x3F800000, 0x3D4CCCCD);
            return;
        case 0x18:
            func_02051358(&data_020ff87c, arg1, 5);
            return;
        case 0x19:
            func_02051358(&data_020ff87c, arg1, 3);
            return;
        case 0x1A:
        case 0x1B:
            func_02051358(&data_020ff87c, arg1, 4);
            return;
        case 0x1C:
            M2C_FIELD(arg0, s8 *, 0x1B)  = 1;
            M2C_FIELD(arg0, s16 *, 0x1C) = (s16) arg1;
            return;
        case 0x1D:
            func_0204fe58(&data_020ff87c, arg1, -0x10, 0x3C);
            return;
        case 0x1E:
            func_0204d734(&data_020ff87c, arg1, 0xBF800000, 0x3CA3D70A);
            return;
        case 0x1F:
            func_0204d42c(&data_020ff87c, arg1, 0, 0x3CA3D70A);
            return;
        case 0x20:
            func_0204c698(&data_020ff87c, arg1, 0, 0x3CA3D70A);
            return;
        case 0x21:
        case 0x27:
            func_0204fe58(&data_020ff87c, arg1, 0, 0x3C);
            return;
        case 0x22:
        case 0x28:
            func_0204d734(&data_020ff87c, arg1, 0, 0x3CA3D70A);
            return;
        case 0x23:
            func_0204d42c(&data_020ff87c, arg1, 0x3F800000, 0x3CA3D70A);
            return;
        case 0x24:
            func_0204c698(&data_020ff87c, arg1, 0x3F800000, 0x3CA3D70A);
            return;
        case 0x25:
            func_0204fe58(&data_020ff87c, arg1, 0x10, 0x3C);
            return;
        case 0x26:
            func_0204d734(&data_020ff87c, arg1, 0x3F800000, 0x3CA3D70A);
            return;
        case 0x29:
            func_02051e94(&data_020ff87c, arg1, 2);
            return;
        case 0x2A:
            func_02051e94(&data_020ff87c, arg1, 1);
            return;
        case 0x2B:
            func_0204d6d4(&data_020ff87c, arg1, 1);
            return;
        case 0x2C:
            func_020514b0(&data_020ff87c);
            func_020514c8(&data_020ff87c, arg1);
            return;
        case 0x2D:
            func_02051510(&data_020ff87c, arg1);
            func_02051558(&data_020ff87c);
            func_0204d734(&data_020ff87c, arg1, 0, 0x3F800000);
            return;
        case 0x2E:
            func_02051594(&data_020ff87c, arg1);
            return;
        case 0x2F:
            func_020515c8(&data_020ff87c, arg1);
            return;
        case 0x30:
            func_0205131c(&data_020ff87c, arg1, 0xC);
            func_02050b1c(&data_020ff87c, arg1);
            return;
        case 0x31:
            func_0204d3d0(&data_020ff87c, arg1, 0);
            return;
        case 0x32:
            func_0204d734(&data_020ff87c, arg1, 0x3E4CCCCD, 0x3F800000);
            return;
        case 0x33:
            M2C_FIELD(arg0, s8 *, 0x2FC) = 1;
            M2C_FIELD(arg0, s8 *, 0x2FD) = 0;
            return;
        case 0x34:
            func_0204fe58(&data_020ff87c, arg1, 0, 1);
            return;
        case 0x35:
            func_0200af74(&data_020fd82c, 0);
            return;
        case 0x36:
            M2C_FIELD(arg0, s8 *, 0x2FD) = 1;
            M2C_FIELD(arg0, s8 *, 0x2FC) = 0;
        /* fallthrough */
            return;
    }
}
