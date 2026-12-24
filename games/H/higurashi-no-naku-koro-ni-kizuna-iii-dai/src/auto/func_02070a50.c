#include "m2c.h"

s32 func_02070ec0();
s32 func_02095944();
void func_02070e94();
extern void *data_020eeaf0;
extern M2C_UNK data_0210f388;

void func_02070a50(void) {
    u32 temp_r0;

    temp_r0 = (u32) func_02070ec0();
    switch (temp_r0) {
        case 1:
            if (M2C_FIELD(data_020eeaf0, u8 *, 2) == 0) {
                return;
            }
            func_02095944(0x77);
            M2C_FIELD(data_020eeaf0, u8 *, 3) = (u8) M2C_FIELD(data_020eeaf0, u8 *, 2);
            M2C_FIELD(data_020eeaf0, u8 *, 2) = (u8) (M2C_FIELD(data_020eeaf0, u8 *, 2) - 1);
            func_02070e94((s32) M2C_FIELD(data_020eeaf0, u8 *, 2), (s32) M2C_FIELD(data_020eeaf0, u8 *, 3));
            return;
        case 2:
            if ((u32) M2C_FIELD(data_020eeaf0, u8 *, 2) >= 1U) {
                return;
            }
            func_02095944(0x77);
            M2C_FIELD(data_020eeaf0, u8 *, 3) = (u8) M2C_FIELD(data_020eeaf0, u8 *, 2);
            M2C_FIELD(data_020eeaf0, u8 *, 2) = (u8) (M2C_FIELD(data_020eeaf0, u8 *, 2) + 1);
            func_02070e94((s32) M2C_FIELD(data_020eeaf0, u8 *, 2), (s32) M2C_FIELD(data_020eeaf0, u8 *, 3));
            return;
        case 3:
            func_02095944(0x78);
            M2C_FIELD(&data_0210f388, s8 *, 4) = 0xE;
            return;
        case 4:
            if (M2C_FIELD(data_020eeaf0, u8 *, 2) == M2C_FIELD(data_020eeaf0, u8 *, 4)) {
                func_02095944(0x78);
                M2C_FIELD(&data_0210f388, s8 *, 4) = 0xE;
                return;
            }
            func_02095944(0x77);
            M2C_FIELD(data_020eeaf0, u8 *, 3) = (u8) M2C_FIELD(data_020eeaf0, u8 *, 2);
            M2C_FIELD(data_020eeaf0, u8 *, 2) = (u8) M2C_FIELD(data_020eeaf0, u8 *, 4);
            func_02070e94((s32) M2C_FIELD(data_020eeaf0, u8 *, 2), (s32) M2C_FIELD(data_020eeaf0, u8 *, 3));
            return;
            return;
    }
}
