/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov000_021ff4b0();
void func_020af480();
extern M2C_UNK data_ov000_02216754;

void func_ov000_021ff404(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    func_ov000_021ff4b0((s32) arg0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov000_02216754));
}
