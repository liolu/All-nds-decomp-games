/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov106_022263e8;
extern M2C_UNK data_ov106_022263f0;

void func_ov106_02223030(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x65) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov106_022263f0));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov106_022263e8));
}
