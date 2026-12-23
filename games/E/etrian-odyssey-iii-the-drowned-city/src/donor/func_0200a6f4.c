/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02009988 from z148-crazy-machines/src/donor/func_02009988.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int undefined4;
extern int func_0200880c();
extern int func_0200e06c();
void func_0200a6f4(undefined4 param_1)

{
    int iVar1;
    undefined4 uVar2;

    iVar1 = func_0200e06c();
    uVar2 = 5;
    if (iVar1 == 0) {
        uVar2 = 0;
    }
    func_0200880c(param_1, uVar2);
    return;
}
