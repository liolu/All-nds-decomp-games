#include "engine.h"
#include "m2c.h"

s32 _s32_div_f(s32, s32);
extern s32 req_data_piece_idx;
s32 MI_CpuFill8(s32, s32, s32);

void MBi_SetChildMPMaxSize(s32 value) {
    s32 pieceSize;

    pieceSize                                   = value - 2;
    M2C_FIELD(&req_data_piece_idx, s32 *, 8)    = pieceSize;
    M2C_FIELD(&req_data_piece_idx, s32 *, 0xC)  = _s32_div_f(0x1E, pieceSize);
    M2C_FIELD(&req_data_piece_idx, s32 *, 0x10) = 0x1E;
}

void MBi_SetParentPieceBuffer(s32 value) {
    M2C_FIELD(&req_data_piece_idx, s32 *, 4) = value;
    MI_CpuFill8(value, 0, 0x21C);
}

void MBi_ClearParentPieceBuffer(s32 value) {
    s32 childIndex;

    if (M2C_FIELD(&req_data_piece_idx, s32 *, 4) == 0) {
        return;
    }
    childIndex = value - 1;
    MI_CpuFill8(M2C_FIELD(&req_data_piece_idx, s32 *, 4) + (childIndex << 5), 0, 0x1E);
    M2C_FIELD((M2C_FIELD(&req_data_piece_idx, s32 *, 4) + (childIndex * 4)), s32 *, 0x1E0) = 0;
}
