/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();           /* extern */
extern M2C_UNK data_ov059_02229c88;

void func_ov059_022278ec(M2C_UNK arg0) {
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229c88));
}
