/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
s32 func_ov061_022219e4();
void func_ov061_02221e9c();
s32 func_ov061_02221f1c();
void func_ov061_02221ad0();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov061_022235e8;
extern M2C_UNK data_ov061_022235f0;

void func_ov061_02221e2c(void *arg0) {
    func_020a8364((s32) &data_021ec7a8, 0x4C4, 0, 0xF0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    *(s8 *) func_ov061_022219e4((s32) (arg0 + 0x83), M2C_FIELD(arg0, s32 *, 0x238)) = 1;
    func_ov061_02221e9c((s32) arg0);
    if (func_ov061_02221f1c((s32) arg0) != 0) {
        func_ov061_02221ad0((s32) arg0);
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov061_022235f0));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov061_022235e8));
}
