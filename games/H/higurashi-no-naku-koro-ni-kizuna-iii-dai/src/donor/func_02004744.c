/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_SetSwitchThreadCallback from blue-dragon-awakened-shadow/src/auto/OS_SetSwitchThreadCallback.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
extern int _Z20DisableIRQInterruptsv();
extern void _Z20SetIRQInterruptStatei(int mask);
extern int data_020fc100[];
int func_02004744(int arg0) {
    int mask;
    int old;
    mask               = _Z20DisableIRQInterruptsv();
    old                = data_020fc100[0xc];
    data_020fc100[0xc] = arg0;
    _Z20SetIRQInterruptStatei(mask);
    return old;
}
