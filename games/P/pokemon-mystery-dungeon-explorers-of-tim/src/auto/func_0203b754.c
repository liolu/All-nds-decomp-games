#include "m2c.h"

void *func_02001138();              /* extern */
M2C_UNK func_02003124();             /* extern */
M2C_UNK func_0203b7c0();                            /* extern */
extern void *data_020a85fc;

void func_0203b754(s32 arg0) {
    void *temp_r0;

    temp_r0       = func_02001138(0x3DC0, 0);
    data_020a85fc = temp_r0;
    func_02003124(temp_r0, 0x3DC0);
    M2C_FIELD(data_020a85fc, s32 *, 0x31BC) = arg0;
    func_0203b7c0();
}
