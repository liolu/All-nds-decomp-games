#include "m2c.h"

M2C_UNK Option_TransferMainOam(M2C_UNK, M2C_UNK);
M2C_UNK Option_ResetOamBuffer();
M2C_UNK Option_DrawAnimCell(M2C_UNK, M2C_UNK, s32, M2C_UNK);
u32 Option_DrawListEdgeStrip(M2C_UNK, M2C_UNK, M2C_UNK);
s32 Option_IsButtonPressed(M2C_UNK);
M2C_UNK Option_CaptureScreenToObjVram();
M2C_UNK Option_DrawScrollbar(M2C_UNK *);
M2C_UNK Option_DrawPageHeader();
M2C_UNK Option_SetTextTileBase0x100(M2C_UNK);
M2C_UNK Option_DrawEventList(u32);
extern M2C_UNK data_ov115_020e8d3c;
extern M2C_UNK data_ov115_020e9148;

typedef struct {
    u8 pad[0x85C];
    u32 lo : 17;
    u32 flag : 1;
    u32 hi : 14;
} S;

extern S data_ov115_020e9160;

void Option_DrawEventPage(void) {
    u32 var_r0;

    M2C_FIELD(&data_ov115_020e9160, s32 *, 8) = 1;
    Option_ResetOamBuffer();
    Option_DrawPageHeader();
    Option_DrawAnimCell(0xF4, 0x2C, Option_IsButtonPressed(0x2B) + 5, 0);
    Option_DrawAnimCell(0xF4, 0xB4, Option_IsButtonPressed(0x2C) + 7, 0);
    Option_DrawScrollbar(&data_ov115_020e9148);
    var_r0 = (u32) (M2C_FIELD(&data_ov115_020e8d3c, s32 *, 0x414) << 0x17) >> 0x1F;
    if (var_r0 != 0) {
        Option_DrawListEdgeStrip(0, 0x10, 0);
        var_r0 = Option_DrawListEdgeStrip(0, 0xA0, 0x100);
    }
    Option_DrawEventList(var_r0);
    Option_TransferMainOam(0, 0x400);
    if (data_ov115_020e9160.flag == 0) {
        return;
    }
    data_ov115_020e9160.flag = 0;
    Option_SetTextTileBase0x100(0);
    Option_CaptureScreenToObjVram();
}
