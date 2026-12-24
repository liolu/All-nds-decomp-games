#include "m2c.h"

void func_020a15a4();
void func_02032f6c();
void func_0207ff50();
s32 func_020330f4();
void func_020a1aa8();
s32 func_0207c2d4();
s32 func_020a5888();
void func_020a5e38();
void func_02096854();
s32 func_02068350();
void func_02068500();
s32 func_020968e0();
void func_0206852c();
s32 func_02068558();
void func_02080d48();
M2C_UNK func_0207c200();   /* extern */
extern M2C_UNK data_02111958;

void func_020a2d80(void) {
    switch (M2C_FIELD(&data_02111958, u8 *, 0x46)) {
        case 0:
            func_020a15a4(&data_02111958);
            func_02032f6c(0x14);
            func_0207ff50(1);
            M2C_FIELD(&data_02111958, u8 *, 0x46) = (u8) (M2C_FIELD(&data_02111958, u8 *, 0x46) + 1);
            return;
        case 1:
            if (func_020330f4(&data_02111958) == 0) {
                return;
            }
            func_020a1aa8();
            func_0207c200(3, 1, 4);
            M2C_FIELD(&data_02111958, u8 *, 0x46) = (u8) (M2C_FIELD(&data_02111958, u8 *, 0x46) + 1);
            return;
        case 2:
            if (func_0207c2d4() != 3) {
                return;
            }
            func_020a5888(5);
            func_020a5e38(0x46, 0, 0);
            func_0207c200(3, 0, 8);
            M2C_FIELD(&data_02111958, u8 *, 0x46) = (u8) (M2C_FIELD(&data_02111958, u8 *, 0x46) + 1);
            return;
        case 3:
            if (func_0207c2d4() != 3) {
                return;
            }
            M2C_FIELD(&data_02111958, u8 *, 0x46) = 0xAU;
            return;
        case 10:
            func_02096854((s32) M2C_FIELD(&data_02111958, u8 *, 2));
            func_02068350(0, 0xF, 2);
            func_02068500();
            M2C_FIELD(&data_02111958, u8 *, 0x46) = (u8) (M2C_FIELD(&data_02111958, u8 *, 0x46) + 1);
            return;
        case 11:
            if (func_020968e0() != 0) {
                func_0206852c();
                M2C_FIELD(&data_02111958, u8 *, 0x46) = (u8) (M2C_FIELD(&data_02111958, u8 *, 0x46) + 1);
            }
            func_02068558();
            return;
        case 12:
            if (func_02068558() == 0) {
                return;
            }
            M2C_FIELD(&data_02111958, u8 *, 0x46) = (u8) (M2C_FIELD(&data_02111958, u8 *, 0x46) + 1);
            return;
        case 13:
            M2C_FIELD(&data_02111958, u8 *, 0x46) = 0U;
            func_02080d48();
            func_0207ff50(0);
            return;
            return;
    }
}
