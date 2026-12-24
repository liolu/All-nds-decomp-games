/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();           /* extern */
extern M2C_UNK data_ov109_0222f2e8;

void func_ov109_022249d4(M2C_UNK arg0) {
    func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f2e8));
}
