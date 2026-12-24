/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201a6f0 from atama-de-do-kotencotenco/src/donor/func_0201a6f0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int undefined4;
void func_020db6cc(undefined4 *param_1, int param_2, int param_3)

{
    int iVar1;

    iVar1                                  = param_1[6] + param_2;
    *(undefined4 *) (param_1[6] + param_2) = param_1[1];
    *(undefined4 *) (iVar1 + 4)            = *param_1;
    *(undefined4 *) (iVar1 + 8)            = param_1[2];
    if (*(unsigned char *) *param_1 == '*') {
        *(int *) (iVar1 + 0xc)  = iVar1 + 0x10;
        *(int *) (iVar1 + 0x10) = *(int *) param_1[1] + param_3;
        return;
    }
    *(int *) (iVar1 + 0xc) = param_1[1] + param_3;
    return;
}
