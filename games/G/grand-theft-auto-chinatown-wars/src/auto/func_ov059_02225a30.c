/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov059_02229618;
extern M2C_UNK data_ov059_022298b0;

void func_ov059_02225a30(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x9C) == 7) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov059_02229618));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov059_022298b0));
}
