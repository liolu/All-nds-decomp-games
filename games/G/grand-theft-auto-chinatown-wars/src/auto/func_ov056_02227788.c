/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov056_02225bac();                   /* extern */
M2C_UNK func_ov056_022277dc();                   /* extern */
M2C_UNK func_ov056_02227818();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b838;

void func_ov056_02227788(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    func_ov056_022277dc(arg0);
    func_ov056_02225bac(arg0);
    func_ov056_02227818(arg0 + 0x1354);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b838));
}
