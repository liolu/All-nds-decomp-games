#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 m[9];
} Mtx33;

void Mtx33_SetColumn(Mtx33 *mtx, s32 column, Vec3 *vec) {
    switch (column) {                                 /* irregular */
        case 0:
            mtx->m[0] = vec->x;
            mtx->m[3] = vec->y;
            mtx->m[6] = vec->z;
            return;
        case 1:
            mtx->m[1] = vec->x;
            mtx->m[4] = vec->y;
            mtx->m[7] = vec->z;
            return;
        case 2:
            mtx->m[2] = vec->x;
            mtx->m[5] = vec->y;
            mtx->m[8] = vec->z;
            return;
    }
}
