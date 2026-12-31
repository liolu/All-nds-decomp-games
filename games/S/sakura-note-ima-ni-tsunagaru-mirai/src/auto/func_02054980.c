/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_01ffebac(void *, s32);
extern M2C_UNK data_020af480;

void func_02054980(u8 *arg0) {
    s32 v;

    v = *(s32 *) (arg0 + 0x31E0);
    if (v != 0) {
        func_01ffebac(&data_020af480, v);
        *(s32 *) (arg0 + 0x31E0) = 0;
    }
    v = *(s32 *) (arg0 + 0x31E4);
    if (v != 0) {
        func_01ffebac(&data_020af480, v);
        *(s32 *) (arg0 + 0x31E4) = 0;
    }
    *(s32 *) (arg0 + 0x3210) = 0;
}
