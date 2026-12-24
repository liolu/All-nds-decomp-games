/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_02228cec(...);
void func_020af480(...);
extern M2C_UNK data_ov073_02231468;
extern M2C_UNK data_ov073_02231478;

void func_ov073_02228588(s8 *arg0) {
    if (func_ov073_02228cec(M2C_FIELD(arg0, s32 *, 0x4C)) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02231478));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02231468));
}
}
