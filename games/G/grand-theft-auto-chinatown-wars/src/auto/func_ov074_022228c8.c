/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_02016cd0();
void func_02016c80();
void func_ov074_022212a8();
void func_020af480();
extern M2C_UNK data_ov074_0222ef38;

void func_ov074_022228c8(void *arg0) {
    if (func_02016cd0(arg0 + 0x60) != 0) {
        func_02016c80(arg0 + 0x60);
    }
    if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
        func_ov074_022212a8((s32) (arg0 + 0xAC), 1);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222ef38));
}
