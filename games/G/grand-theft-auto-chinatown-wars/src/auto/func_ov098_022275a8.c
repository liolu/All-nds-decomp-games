/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_02001c54();
void func_02016cbc();
void func_ov098_02224d8c();
void func_020af480();
extern M2C_UNK data_ov098_0222e580;
extern M2C_UNK data_ov098_0222e9a0;

void func_ov098_022275a8(s32 arg0, s32 arg1, s32 arg2) {
    func_02016cf0(arg0, (s32) &data_ov098_0222e9a0);
    func_02001c54(arg0 + 0x1C, arg1);
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    M2C_FIELD(arg0, s8 *, 0x36) = 1;
    func_02016cbc(arg0 + 0x38, arg2);
    func_ov098_02224d8c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e580));
}
