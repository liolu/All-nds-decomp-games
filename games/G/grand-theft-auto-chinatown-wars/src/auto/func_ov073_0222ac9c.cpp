/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc(...);
void func_020af480(...);
extern M2C_UNK data_ov073_02230c30;

void func_ov073_0222ac9c(s8 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x18E) = (s8) (0);
    func_02016cbc((s32) (arg0 + 0x17C), arg1);
    func_02016cbc((s32) (arg0 + 0x184), arg2);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02230c30));
}
}
