/* compiler: 1.2/b56  */
/* func_0212236c from advance-wars-dual-strike/src/auto/func_0212236c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK MI_CpuFill8();
extern s32 req_data_piece_idx;
void MBi_ClearParentPieceBuffer(s32 arg0) {
    s32 temp_r4;

    if (req_data_piece_idx == 0) {
        return;
    }
    temp_r4 = arg0 - 1;
    MI_CpuFill8(req_data_piece_idx + (temp_r4 << 5), 0, 0x1E);
    (*(s32 *) ((s8 *) ((req_data_piece_idx + (temp_r4 * 4))) + (0x1E0))) = 0;
}
