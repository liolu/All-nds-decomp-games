/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a82cc(); /* extern */
M2C_UNK func_020a83d0();         /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov025_02225110;
extern M2C_UNK data_ov025_02225118;

void func_ov025_02223d88(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
        func_020a82cc(&data_021ec7a8, 0x46, 1, 0x32, 1, 1);
        func_020a83d0(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(arg0, s32 *, 0xEC));
        func_020af480(arg0, *(PAIR8 *) (&data_ov025_02225118));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov025_02225110));
}
