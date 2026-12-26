/* compiler: 1.2/b56  */
/* func_021223b8 from advance-wars-dual-strike/src/auto/func_021223b8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK MI_CpuFill8();
extern s32 req_data_piece_idx;
void MBi_SetParentPieceBuffer(s32 arg0) {
    req_data_piece_idx = arg0;
    MI_CpuFill8(arg0, 0, 0x21C);
}
