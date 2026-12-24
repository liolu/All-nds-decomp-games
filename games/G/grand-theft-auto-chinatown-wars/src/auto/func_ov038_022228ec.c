/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov038_02222b38();
void func_020af480();
extern M2C_UNK data_ov038_022278d0;

void func_ov038_022228ec(s32 arg0) {
    if (func_ov038_02222b38(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov038_022278d0));
    }
}
