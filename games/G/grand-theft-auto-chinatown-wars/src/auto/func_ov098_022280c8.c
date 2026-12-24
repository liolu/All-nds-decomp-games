/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aac74();
s32 func_020aad74();
s32 func_020aad98();
void func_020a841c();
void func_ov098_02228130();
void func_020ada7c();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov098_0222e258;

void func_ov098_022280c8(void *arg0) {
    if ((func_020aad74(func_020aac74(0)) != 0) && (func_020aad98(func_020aac74(0)) == 0)) {
        func_020a841c((s32) &data_021ec7a8);
        func_ov098_02228130((s32) &data_ov000_02217fe0, 0);
        func_020ada7c((s32) &data_021ec67c, 1, 1);
        M2C_FIELD(arg0, s8 *, 0x1BE8)  = 1;
        M2C_FIELD(arg0, s8 *, 0x1BEB)  = 1;
        M2C_FIELD(arg0, s32 *, 0x1BE4) = 3;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov098_0222e258));
    }
}
