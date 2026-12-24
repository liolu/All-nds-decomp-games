/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov088_02223ce4();
s32 func_020a6f4c();
void func_020abf34();
void func_ov088_02223d08();
void func_020af480();
extern M2C_UNK data_ov088_0222ac30;

void func_ov088_02223a9c(s32 arg0) {
    if ((func_ov088_02223ce4(arg0) != 0) && (func_020a6f4c(arg0 + 0x1C) != 0)) {
        func_020abf34(arg0 + 0x1C, 0);
        func_ov088_02223d08(arg0, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222ac30));
    }
}
