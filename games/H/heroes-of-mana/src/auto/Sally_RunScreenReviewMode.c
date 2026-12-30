#include "m2c.h"

M2C_UNK Sound_PlayBgm(s32);                         /* extern */
M2C_UNK Sound_LoadSoundSet(s32, M2C_UNK);                /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
M2C_UNK Sally_RunMain(M2C_UNK, M2C_UNK);      /* extern */
extern void *data_0203678c;

typedef struct {
    u8 pad[0x48C];
    u32 f0 : 17;
    u32 f17 : 1;
    u32 f18 : 1;
    u32 f19 : 13;
} Flags112;

extern Flags112 data_ov112_020ec588;

void Sally_RunScreenReviewMode(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4                 = M2C_FIELD(data_0203678c, s32 *, 0xA0);
    data_ov112_020ec588.f17 = 0;
    data_ov112_020ec588.f18 = 0;
    if (M2C_FIELD(data_0203678c, s32 *, 0xA0) != 0x26) {
        BGM_Fade(1);
        Sound_LoadSoundSet(0x26, 0);
        Sound_PlayBgm(0x26);
        BGM_Fade(0);
    }
    Sally_RunMain(arg0, 1);
    if (M2C_FIELD(data_0203678c, s32 *, 0xA0) == temp_r4) {
        return;
    }
    BGM_Fade(1);
    Sound_LoadSoundSet(temp_r4, 0);
    Sound_PlayBgm(temp_r4);
    BGM_Fade(0);
}