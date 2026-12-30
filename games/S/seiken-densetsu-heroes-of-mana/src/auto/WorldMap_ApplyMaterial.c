#include "hwregs.h"
#include "m2c.h"

void WorldMap_SetTexImageParam(u8 *, s32, s32);
void WorldMap_SetTexPaletteBase(u8 *, s32, s32);

s32 WorldMap_ApplyMaterial(u8 *model, s32 materialNo, u8 *actorModel, s32 polygonId) {
    u8 *material;
    s32 specularEmission;
    s32 cullMode;
    s32 value;
    s32 cullType;

    material = *(u8 **) (model + 0x38) + materialNo * 17;
    if (*(u16 *) (actorModel + 0x2a) == 0) {
        return 0;
    }
    *(u32 *) REG_DIF_AMB_ADDR =
        (u16) ((s8) material[8] | ((s8) material[9] << 5) | ((s8) material[0xa] << 10)) |
        ((u32) (u16) ((s8) material[0xb] | ((s8) material[0xc] << 5) | ((s8) material[0xd] << 10)) << 16) | 0x8000;
    specularEmission          = (s8) material[0xe] | ((s8) material[0xf] << 5) | ((s8) material[0x10] << 10);
    *(u32 *) REG_SPE_EMI_ADDR = (u16) specularEmission;
    cullType                  = (s8) material[1];
    switch (cullType) {
        case 0:
            cullMode = 3;
            break;
        case 1:
            cullMode = 1;
            break;
        case 2:
            cullMode = 2;
            break;
    }
    value = (s8) * (u16 *) (actorModel + 0x2a);
    if (value == 0x1f) {
        polygonId = 0;
    }
    *(u32 *) REG_POLYGON_ATTR_ADDR = 0x8801 | (cullMode << 6) | (polygonId << 0x18) | (value << 0x10);
    WorldMap_SetTexImageParam(model, (s8) material[5], materialNo);
    value = (s8) material[4];
    if (value >= 0) {
        WorldMap_SetTexPaletteBase(model, (s8) material[5], value);
    }
    return 1;
}
