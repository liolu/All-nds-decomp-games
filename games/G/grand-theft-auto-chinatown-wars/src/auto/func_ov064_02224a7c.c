/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov064_02224af4();                      /* extern */
M2C_UNK func_ov064_02224da0();                /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_02225fc0;
extern M2C_UNK data_ov064_02225fc8;

void func_ov064_02224a7c(void *arg0) {
    func_ov064_02224af4();
    M2C_FIELD(arg0, s8 *, 0xB7) = 1;
    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
    if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
        func_ov064_02224da0(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02225fc8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02225fc0));
}
