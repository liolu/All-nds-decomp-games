/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020c0dc4();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov010_022244d8;

void func_ov010_022213c4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x198) != 0) {
        func_020c0dc4((s32) &data_021ebfe9);
    }
    M2C_FIELD(arg0, u8 *, 0x198) = 0U;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov010_022244d8));
}
