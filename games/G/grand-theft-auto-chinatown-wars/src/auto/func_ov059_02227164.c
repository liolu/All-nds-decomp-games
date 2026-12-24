/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov059_0222664c();
void func_020a8364();
void func_020ad988();
void func_020ad9d0();
void func_ov059_022271e0();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_022296a8;

void func_ov059_02227164(s32 arg0) {
    if (func_ov059_0222664c(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xAA0) = 2;
        func_020a8364(&data_021ec7a8, 0x4D5, 0, 0xD2, 1, 1, 1, 1);
        if (M2C_FIELD(arg0, u8 *, 0xA22) == 0) {
            func_020ad988(&data_021ec67c, 2, 0, 1, 1);
            func_020ad9d0(&data_021ec67c, 2);
            M2C_FIELD(arg0, u8 *, 0xA22) = 1U;
        }
        func_ov059_022271e0(arg0 + 0x960);
        func_020af480(arg0, *(PAIR8 *) (&data_ov059_022296a8));
    }
}
