/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

M2C_UNK func_0200e138(M2C_UNK);                    /* extern */
extern void *data_ov000_0204d468;
extern void *data_ov000_0204d470;
extern M2C_UNK data_ov003_020a81b0;

void WaitSyncMessageEnd(s32 arg5) {
    if (((u32) (M2C_FIELD(data_ov000_0204d470, s32 *, 0x44) << 0x1C) >> 0x1F) != 0) {
        do {
            M2C_FIELD(data_ov000_0204d468, s32 *, 0x760) = (s32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x760) & ~1);
            func_0200e138(0);
        } while (((u32) (M2C_FIELD(data_ov000_0204d470, s32 *, 0x44) << 0x1C) >> 0x1F) != 0);
    }
    M2C_FIELD(data_ov000_0204d468, s32 *, 0x760) = (s32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x760) & ~1);
    func_0200e138(0);
}
