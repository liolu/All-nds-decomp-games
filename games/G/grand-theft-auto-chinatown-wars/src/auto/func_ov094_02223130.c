/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov094_02222230();
void func_ov094_022222c0();
void func_02016c80();
void func_020af480();
extern M2C_UNK data_ov094_022264a8;

void func_ov094_02223130(s32 arg0) {
    u8 temp_r2;

    func_ov094_02222230(arg0 + 0x9C);
    func_ov094_022222c0(arg0);
    M2C_FIELD(arg0, s8 *, 0x7D) = 1;
    temp_r2                     = M2C_FIELD(arg0, u8 *, 0x7C);
    M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
    if (temp_r2 == 1) {
        func_02016c80(arg0 + 0xC8, 0, (s32) temp_r2);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_022264a8));
}
