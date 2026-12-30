/* compiler: 2.0/sp1p5 -profile -flag no-opt_addtogetherconstantpartsoftreeexpressions */
#include "game_state.h"
#include "m2c.h"

extern s16 FX_SinCosTable_;
void MTX_RotX33_(void *, s32, s32);
void MTX_RotY33_(void *, s32, s32);
void MTX_MultVec33(void *, void *, void *);

void GetArmOutInPos(Unit *unit, s32 mode, s32 *out) {
    s32 offset[3];
    s32 rotated[3];
    s32 mtx[9];
    u32 dir;
    s32 idx;

    out[0] = unit->posX / 16;
    out[2] = unit->posZ / 16;
    out[1] = (unit->posY + unit->height) / 16;
    switch (mode) {
        case 0:
            out[1] = unit->posY / 16;
            return;
        case 3:
            out[1] += ((unit->drawOffsetY - (unit->texHeight_u16 >> 1)) << 9) / 16;
        case 2:
            dir = (unit->bits_0 << 21) >> 30;
            switch (dir & 3) {
                case 0:
                    out[2] = (unit->posZ + 0x4000) / 16;
                    break;
                case 1:
                    out[0] = (unit->posX - 0x4000) / 16;
                    break;
                case 2:
                    out[2] = (unit->posZ - 0x4000) / 16;
                    break;
                case 3:
                default:
                    out[0] = (unit->posX + 0x4000) / 16;
                    break;
            }
            return;
        case 1:
        case 4:
        default:
            out[1] = 0;
            out[1] = (unit->posY + unit->height) / 16;
            idx    = (u16) ((gBattle->cameraPitch << 16) / 1200) >> 4;
            idx *= 2;
            MTX_RotX33_(mtx, *(&FX_SinCosTable_ + idx), *(&FX_SinCosTable_ + (idx + 1)));
            offset[0] = 0;
            if (mode == 4) {
                offset[1] = ((unit->drawOffsetY - (unit->texHeight_u16 >> 2)) << 9) / 16;
            } else {
                offset[1] = ((unit->drawOffsetY - (unit->texHeight_u16 >> 1)) << 9) / 16;
            }
            offset[2] = 0;
            MTX_MultVec33(offset, mtx, rotated);
            idx = (u16) (((-gBattle->cameraYaw) << 16) / 1200) >> 4;
            idx *= 2;
            MTX_RotY33_(mtx, *(&FX_SinCosTable_ + idx), *(&FX_SinCosTable_ + (idx + 1)));
            MTX_MultVec33(rotated, mtx, offset);
            out[0] += offset[0];
            out[1] += offset[1];
            out[2] += offset[2];
            break;
    }
}
