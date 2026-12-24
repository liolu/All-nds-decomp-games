/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
M2C_UNK func_02085054(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_ov007_02256800;
extern M2C_UNK data_ov007_02256834;

void *func_02085084(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x2EE0);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov007_02256800;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov007_02256834;
        func_02084ab0(temp_r0 + 0x2918);
        func_02084ab0(temp_r0 + 0x2BFC);
        M2C_FIELD(temp_r0, s16 *, 0x257E) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2580) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2582)  = 1;
        M2C_FIELD(temp_r0, s16 *, 0x2584) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x25B0) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x25B2) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x262C)  = 1;
        M2C_FIELD(temp_r0, s8 *, 0x2583)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x262D)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x263C) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2644) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2646) = 0xA;
        M2C_FIELD(temp_r0, s16 *, 0x2648) = 0xA;
        M2C_FIELD(temp_r0, s16 *, 0x264A) = 0x28;
        func_02085054(temp_r0 + 0x264C, 0x200);
        M2C_FIELD(temp_r0, s16 *, 0x284C) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x284E)  = 1;
        func_02085054(temp_r0 + 0x2850, 0xC0);
        M2C_FIELD(temp_r0, s16 *, 0x2910) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2912)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2914)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2913)  = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2916) = 0;
    }
    return temp_r0;
}
