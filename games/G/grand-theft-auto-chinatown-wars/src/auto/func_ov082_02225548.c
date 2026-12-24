/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov082_0222321c();        /* extern */
M2C_UNK func_ov082_02223c04();              /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov082_02228478;

void func_ov082_02225548(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a842c(&data_021ec7a8);
    func_ov082_0222321c(&data_ov000_02217fe0, 1);
    func_ov082_02223c04(arg0 + 0xCC, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228478));
}
