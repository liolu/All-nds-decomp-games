/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025c68();
void func_02030a9c();
void func_02024a04();
void func_02024fb4();
void func_02034244();
void func_02036f90();
void func_02036c9c();
void func_02033a40();
void func_020331f4();
void func_020337fc();
void func_02033554();
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern void *data_0207c808;
extern s32 data_02085068;
extern s32 data_020857a8;
extern s8 data_02085d34;
extern M2C_UNK data_02085d8c;

s32 func_0203091c(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x1C)       = 2;
    M2C_FIELD(&data_02085d8c, s8 *, 0) = 0;
    M2C_FIELD(&data_02085d8c, s8 *, 1) = 0;
    data_02085d34                      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)       = 0;
    M2C_FIELD(arg0, s32 *, 0x18)       = -0x10;
    func_02025c68(data_0207c72c, -0x10);
    M2C_FIELD(arg0, s8 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FD) = 0;
    func_02030a9c(arg0 + 0x20, 0x2D000, 0);
    if (M2C_FIELD(data_0207c808, s32 *, 0) == 2) {
        func_02024a04(data_0207c668, 7);
        func_02024fb4(data_020857a8);
        func_02024fb4(data_02085068);
        if (M2C_FIELD(data_0207c808, u8 *, 0x2B4) == 0) {
            func_02034244(arg0);
        } else if (M2C_FIELD(data_0207c808, s32 *, 4) == 5) {
            if (M2C_FIELD(arg0, u8 *, 0x554) != 0) {
                func_02036f90(arg0);
            } else {
                func_02036c9c(arg0);
                temp_r0 = M2C_FIELD(arg0, u32 *, 0x550);
                switch (temp_r0) {
                    default:
                        break;
                    case 0:
                        func_02033a40(arg0, 0);
                        break;
                    case 1:
                        func_020331f4(arg0, 0);
                        break;
                    case 2:
                        func_020337fc(arg0);
                        break;
                    case 3:
                        func_02033554(arg0);
                        break;
                }
            }
        } else {
            func_02036f90(arg0);
            if (M2C_FIELD(data_0207c808, s32 *, 4) == 6) {
                func_020331f4(arg0, 1);
            }
        }
    }
    return 1;
}
