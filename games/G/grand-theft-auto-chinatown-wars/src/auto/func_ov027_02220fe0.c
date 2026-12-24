/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b8b2c();
void func_020af480();
extern M2C_UNK data_ov027_022226d0;

void func_ov027_02220fe0(void *arg0) {
    if (M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0xDC)), u8 *, 0x21C) != 0) {
        func_020b8b2c((s32) (arg0 + 0xE0));
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov027_022226d0));
}
