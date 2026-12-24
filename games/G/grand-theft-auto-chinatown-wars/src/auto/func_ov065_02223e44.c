/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov065_022236c0();                   /* extern */
M2C_UNK func_ov065_02223ea0();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_022259d8;

void func_ov065_02223e44(s32 arg0) {
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
    func_020bde44(&data_021ebfe9, 0x32, 0);
    func_020bde74(&data_021ebfe9, 0x32, 0);
    func_ov065_022236c0(arg0);
    func_ov065_02223ea0(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_022259d8));
}
