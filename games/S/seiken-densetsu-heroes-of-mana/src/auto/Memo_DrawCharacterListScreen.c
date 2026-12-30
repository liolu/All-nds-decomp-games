#include "m2c.h"

M2C_UNK Memo_CopyMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Memo_ClearOam();                      /* extern */
M2C_UNK Memo_DrawAnimSprite(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
u32 Memo_AddBarSprites(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 Memo_IsButtonActive(M2C_UNK);                   /* extern */
M2C_UNK Memo_CaptureScreenToObjVram(M2C_UNK *, s32, u32);   /* extern */
M2C_UNK Memo_DrawScrollbar(M2C_UNK *);             /* extern */
M2C_UNK Memo_DrawHeaderTabs();                      /* extern */
M2C_UNK Memo_DrawCharacterRows(u32);                   /* extern */
extern M2C_UNK data_ov117_020ece5c;
extern M2C_UNK data_ov117_020ed4a8;
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} B_data_ov117_020ed4c0;
typedef struct {
    u8 pad[0xaac];
    B_data_ov117_020ed4c0 f;
} D_data_ov117_020ed4c0;
extern D_data_ov117_020ed4c0 data_ov117_020ed4c0;

void Memo_DrawCharacterListScreen(void) {
    u32 temp_r2;
    u32 var_r0;

    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0) = 1;
    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 8) = 1;
    Memo_ClearOam();
    Memo_DrawHeaderTabs();
    Memo_DrawAnimSprite(0xF4, 0x2C, Memo_IsButtonActive(0x29) + 0xF, 0);
    Memo_DrawAnimSprite(0xF4, 0xB4, Memo_IsButtonActive(0x2A) + 0x11, 0);
    Memo_DrawAnimSprite(0xC, 0x2C, Memo_IsButtonActive(0x35) + 0x3E, 0);
    Memo_DrawAnimSprite(0xC, 0x44, Memo_IsButtonActive(0x36) + 0x40, 0);
    Memo_DrawAnimSprite(0xC, 0x5C, Memo_IsButtonActive(0x37) + 0x42, 0);
    Memo_DrawScrollbar(&data_ov117_020ed4a8);
    var_r0 = (u32) (M2C_FIELD(&data_ov117_020ece5c, s32 *, 0x654) << 0x17) >> 0x1F;
    if (var_r0 != 0) {
        Memo_AddBarSprites(0, 0x10, 0);
        var_r0 = Memo_AddBarSprites(0, 0xA0, 0x100);
    }
    Memo_DrawCharacterRows(var_r0);
    Memo_CopyMainOam(0, 0x400);
    temp_r2 = data_ov117_020ed4c0.f.b;
    if (temp_r2 == 0) {
        return;
    }
    data_ov117_020ed4c0.f.b = 0;
    Memo_CaptureScreenToObjVram((s32 *) (void *) &data_ov117_020ed4c0, *(s32 *) (void *) &data_ov117_020ed4c0.f, temp_r2);
}
