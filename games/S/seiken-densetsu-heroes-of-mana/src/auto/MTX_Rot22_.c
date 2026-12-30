/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

typedef struct MtxFx22 {
    s32 _00, _01;
    s32 _10, _11;
} MtxFx22;

void MTX_Rot22_(MtxFx22 *mtx, s32 sinValue, s32 cosValue) {
    mtx->_00 = cosValue;
    mtx->_01 = sinValue;
    mtx->_10 = -sinValue;
    mtx->_11 = cosValue;
}
