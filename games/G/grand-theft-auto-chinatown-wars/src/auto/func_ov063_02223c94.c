/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020acd88();
void func_020ad194();
void func_020abd84();
void func_020af480();
extern M2C_UNK data_ov063_0222f188;

void func_ov063_02223c94(s32 arg0) {
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020acd88(arg0 + 0x20);
        func_020ad194(arg0 + 0x20);
        func_020abd84(arg0 + 0x20, arg0 + 0x28, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f188));
    }
}
