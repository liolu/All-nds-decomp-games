/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200db10 from atama-de-do-kotencotenco/src/donor/func_0200db10.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_020c2eb8(u32 count);
typedef void (*UnkPmCallback)(u32 result, void *arg);
extern u32 func_020c8dec(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_020c9060(u32 target, u32 on);
extern u32 func_020c91b8(BOOL *top, BOOL *bottom);
extern BOOL func_020c9578(u32 sw);
extern u32 func_020c9598(void);
extern u32 func_020c8dec(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_020c9060(u32 target, u32 on);
u32 func_020c9088(UnkPmCallback callback, void *arg) {
    BOOL top;
    BOOL bottom;

    func_020c2eb8(0x996a00);
    if (func_020c9598() != 1) {
        func_020c91b8(&top, &bottom);
        if (top) {
            func_020c9060(0, 0);
        }
        if (bottom) {
            func_020c9060(1, 0);
        }
        while (!func_020c9578(1)) {
            func_020c2eb8(0x996a00);
        }
    }
    return func_020c8dec(14, callback, arg);
}
extern u32 func_020c91b8(BOOL *top, BOOL *bottom);
extern BOOL func_020c9578(u32 sw);
extern u32 func_020c9598(void);
