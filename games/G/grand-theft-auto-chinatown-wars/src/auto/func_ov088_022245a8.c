/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov088_022244c0();
void func_020af480();
extern M2C_UNK data_ov088_0222a9b8;
extern M2C_UNK data_ov088_0222ae50;

void func_ov088_022245a8(s32 arg0) {
    if (func_ov088_022244c0(arg0) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x74) > 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222ae50));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222a9b8));
    }
}
