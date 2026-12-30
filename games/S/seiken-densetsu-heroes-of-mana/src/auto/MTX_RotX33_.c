/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

typedef struct MtxFx33 {
    s32 _00, _01, _02;
    s32 _10, _11, _12;
    s32 _20, _21, _22;
} MtxFx33;

void MTX_RotX33_(MtxFx33 *mtx, s32 sinValue, s32 cosValue) {
    mtx->_00 = 0x1000;
    mtx->_01 = 0;
    mtx->_02 = 0;
    mtx->_10 = 0;
    mtx->_11 = cosValue;
    mtx->_12 = sinValue;
    mtx->_20 = 0;
    mtx->_21 = -sinValue;
    mtx->_22 = cosValue;
}
