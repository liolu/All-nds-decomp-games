/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020c183c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov091_02227630;

void func_ov091_02223e5c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x27) = 0;
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020aced0(arg0 + 0x54);
    }
    func_020c183c(&data_021ebfe9, 0xF);
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227630));
}
