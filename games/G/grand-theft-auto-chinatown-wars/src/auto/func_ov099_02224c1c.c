/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_020b8618();
extern M2C_UNK data_ov099_02228188;
extern M2C_UNK data_ov099_02228190;

void func_ov099_02224c1c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC4) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov099_02228190));
        return;
    }
    func_020b8618((s32) (arg0 + 0x94), 1);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov099_02228188));
}
