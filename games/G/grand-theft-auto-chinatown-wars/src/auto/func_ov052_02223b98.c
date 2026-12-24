/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aaebc();        /* extern */
M2C_UNK func_020abad8();              /* extern */
M2C_UNK func_020abae8();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov052_022255b0;
extern M2C_UNK data_ov052_022255d0;
extern M2C_UNK data_ov052_022255d8;

void func_ov052_02223b98(void *arg0) {
    func_020ada7c(&data_021ec67c, 1, 1);
    if (func_020aaebc(&data_021ebfe3, 0x3E1, arg0 + 0x328, arg0 + 0x32C) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x328) >= 5) {
            func_020abad8(&data_021ebfe3, 3);
            func_020abae8(&data_021ebfe3, 4);
            M2C_FIELD(arg0, s32 *, 0x344) = 0;
            func_020af480(arg0, *(PAIR8 *) (&data_ov052_022255b0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov052_022255d8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov052_022255d0));
}
