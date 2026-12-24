/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aac08();
s32 func_020abf24();
void func_020aab5c();
s32 func_020b7774();
void func_020af480();
extern M2C_UNK data_ov078_022318d8;

void func_ov078_02223bec(s32 arg0) {
    if (func_020aac08(arg0 + 0x30) != 0) {
        func_020aab5c(arg0 + 0x30, func_020abf24(arg0 + 0x1C), 1);
    }
    if (func_020b7774(0, 0x65) < 0x21) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov078_022318d8));
    }
}
