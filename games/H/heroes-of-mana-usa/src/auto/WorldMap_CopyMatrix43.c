#include "m2c.h"

typedef struct MtxFx43 {
    s32 _00, _01, _02;
    s32 _10, _11, _12;
    s32 _20, _21, _22;
    s32 _30, _31, _32;
} MtxFx43;

void WorldMap_CopyMatrix43(MtxFx43 *src, MtxFx43 *dst) {
    if (src == dst) {
        return;
    }
    dst->_00 = src->_00;
    dst->_01 = src->_01;
    dst->_02 = src->_02;
    dst->_10 = src->_10;
    dst->_11 = src->_11;
    dst->_12 = src->_12;
    dst->_20 = src->_20;
    dst->_21 = src->_21;
    dst->_22 = src->_22;
    dst->_30 = src->_30;
    dst->_31 = src->_31;
    dst->_32 = src->_32;
}
