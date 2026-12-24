/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_SetSwitchThreadCallback from blue-dragon-awakened-shadow/src/auto/OS_SetSwitchThreadCallback.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
extern int _Z20DisableIRQInterruptsv();
extern void _Z20SetIRQInterruptStatei(int mask);
extern int data_02081a68[];
int func_020056c4(int arg0) {
    int mask;
    int old;
    mask               = _Z20DisableIRQInterruptsv();
    old                = data_02081a68[0xc];
    data_02081a68[0xc] = arg0;
    _Z20SetIRQInterruptStatei(mask);
    return old;
}
