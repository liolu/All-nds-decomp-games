/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020aaebc();    /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02225778;
extern M2C_UNK data_ov052_02225780;

void func_ov052_0222267c(void *arg0) {
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020a842c(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020aaebc(&data_021ebfe3, 0x3E5, arg0 + 0x328, arg0 + 0x32C);
    if (M2C_FIELD(arg0, s32 *, 0x328) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov052_02225780));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov052_02225778));
}
