/* compiler: 1.2/b56  */
/* func_02118798 from advance-wars-dual-strike/src/auto/func_02118798.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern s32 PM_SendUtilityCommandAsync();
s32 PMi_SetLEDAsync(s32 arg0) {
    s32 var_r0;

    switch (arg0) {
        case 1:
            var_r0 = 1;
            break;
        case 3:
            var_r0 = 2;
            break;
        case 2:
            var_r0 = 3;
            break;
        default:
            var_r0 = 0;
            break;
    }
    if (var_r0 == 0) {
        return 0xFFFF;
    }
    return PM_SendUtilityCommandAsync();
}
