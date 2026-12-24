/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
s32 func_020c12ec();
void func_02001c54();
void func_020af480();
extern M2C_UNK data_02162108;
extern M2C_UNK data_02162590;
extern M2C_UNK data_021ebfe9;

void func_020bed4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02016cf0(arg0, (s32) &data_02162590);
    if (func_020c12ec((s32) &data_021ebfe9) == 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        func_02001c54(arg0 + 0x28, arg2);
        M2C_FIELD(arg0, s32 *, 0x20) = 0x14A;
        M2C_FIELD(arg0, s8 *, 0x3D)  = 0;
        M2C_FIELD(arg0, s8 *, 0x3C)  = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
        func_020af480(arg0, *(PAIR8 *) (&data_02162108));
    }
}
