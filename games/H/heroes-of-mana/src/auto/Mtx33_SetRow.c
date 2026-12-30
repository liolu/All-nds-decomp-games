#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 m[9];
} Mtx33;

void Mtx33_SetRow(Mtx33 *mtx, s32 row, Vec3 *vec) {
    switch (row) {                                 /* irregular */
        case 0:
            mtx->m[0] = vec->x;
            mtx->m[1] = vec->y;
            mtx->m[2] = vec->z;
            return;
        case 1:
            mtx->m[3] = vec->x;
            mtx->m[4] = vec->y;
            mtx->m[5] = vec->z;
            return;
        case 2:
            mtx->m[6] = vec->x;
            mtx->m[7] = vec->y;
            mtx->m[8] = vec->z;
            return;
    }
}
