/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct VecXYZ {
    s32 x;
    s32 y;
    s32 z;
} VecXYZ;

void VEC_Normalize(VecXYZ *, VecXYZ *);

void GetVecPlane(VecXYZ *point, VecXYZ *dir, VecXYZ *out) {
    s32 diffX;
    s32 diffY;
    s32 diffZ;
    s32 ratioX;
    s32 ratioDiff;
    s32 nx;
    s32 ny;
    s32 nz;
    VecXYZ *camera;

    nx        = dir->x;
    camera    = (VecXYZ *) &gBattle->cameraPosX;
    diffX     = point->x - camera->x;
    diffY     = point->y - camera->y;
    ny        = dir->y;
    diffZ     = point->z - camera->z;
    ratioX    = (diffX << 12) / nx;
    ratioDiff = (diffY << 12) / ny;
    ratioDiff -= ratioX;
    if (ratioDiff < 0) {
        ratioDiff = -ratioDiff;
    }
    if (ratioDiff < 100) {
        nz        = dir->z;
        ratioDiff = (diffZ << 12) / nz;
        ratioDiff -= ratioX;
        if (ratioDiff < 0) {
            ratioDiff = -ratioDiff;
        }
        if (ratioDiff < 100) {
            if ((nx < 0 ? -nx : nx) >= (ny < 0 ? -ny : ny) && (nx < 0 ? -nx : nx) >= (nz < 0 ? -nz : nz)) {
                out->y = 0x1000;
                out->z = 0x1000;
                out->x = -(dir->y * out->y + dir->z * out->z) / dir->x;
            } else {
                if (nx < 0) {
                    nx = -nx;
                }
                if ((ny < 0 ? -ny : ny) >= nx) {
                    if (nz < 0) {
                        nz = -nz;
                    }
                    if (ny < 0) {
                        ny = -ny;
                    }
                    if (ny >= nz) {
                        out->x = 0x1000;
                        out->z = 0x1000;
                        out->y = -(dir->x * out->x + dir->z * out->z) / dir->y;
                        goto norm;
                    }
                }
                out->x = 0x1000;
                out->y = 0x1000;
                out->z = -(dir->x * out->x + dir->y * out->y) / dir->z;
            }
        norm:
            VEC_Normalize(out, out);
            return;
        }
    }
    out->x = (diffY * dir->z - diffZ * dir->y) / 4096;
    out->y = (diffZ * dir->x - diffX * dir->z) / 4096;
    out->z = (diffX * dir->y - diffY * dir->x) / 4096;
    VEC_Normalize(out, out);
}
