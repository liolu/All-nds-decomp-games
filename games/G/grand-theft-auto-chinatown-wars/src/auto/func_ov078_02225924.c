/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov078_02225f3c();
void func_020af480();
extern M2C_UNK data_ov078_02231728;

void func_ov078_02225924(s32 arg0) {
    func_ov078_02225f3c(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231728));
    }
}
