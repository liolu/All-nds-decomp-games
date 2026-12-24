/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();      /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov018_022272f8;

void func_ov018_02221c10(M2C_UNK arg0) {
    func_020af480(arg0, *(PAIR8 *) (&data_ov018_022272f8));
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
}
