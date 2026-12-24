/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* _Z16unkfunc_02121928v from children-of-mana/src/donor/_Z16unkfunc_02121928v.cpp (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern "C" {
typedef unsigned short u16;
typedef int s32;
typedef s32 BOOL;
}
extern "C" {
typedef u16 WMErrCode;
}
extern "C" {
extern WMErrCode func_020b3590(void (*callback)(void *arg));
}
extern void unkfunc_02121100(int code);
extern BOOL unkfunc_02121928();
extern void unkfunc_02121950(void *arg);
extern void unkfunc_02121100(int code);
#pragma thumb off
BOOL unkfunc_02121928() {
    WMErrCode result = func_020b3590(unkfunc_02121950);
    if (result == 0x2) {
        return 1;
    }
    unkfunc_02121100(result);
    return 0;
}
extern void unkfunc_02121950(void *arg);
