/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abffc();
void func_020af480();
extern M2C_UNK data_ov066_02227628;

void func_ov066_02220e7c(void *arg0) {
    func_020abffc((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0x5C), 0x64, 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov066_02227628));
}
