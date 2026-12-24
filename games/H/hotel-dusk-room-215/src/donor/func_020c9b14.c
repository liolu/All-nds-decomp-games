/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200db10 from atama-de-do-kotencotenco/src/donor/func_0200db10.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_020c30d0(u32 count);
typedef void (*UnkPmCallback)(u32 result, void *arg);
extern u32 func_020c9ea4(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_020c9bc4(u32 target, u32 on);
extern u32 func_020c9a30(BOOL *top, BOOL *bottom);
extern BOOL func_020c96b0(u32 sw);
extern u32 func_020c9694(void);
extern u32 func_020c9ea4(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_020c9bc4(u32 target, u32 on);
u32 func_020c9b14(UnkPmCallback callback, void *arg) {
    BOOL top;
    BOOL bottom;

    func_020c30d0(0x996a00);
    if (func_020c9694() != 1) {
        func_020c9a30(&top, &bottom);
        if (top) {
            func_020c9bc4(0, 0);
        }
        if (bottom) {
            func_020c9bc4(1, 0);
        }
        while (!func_020c96b0(1)) {
            func_020c30d0(0x996a00);
        }
    }
    return func_020c9ea4(14, callback, arg);
}
extern u32 func_020c9a30(BOOL *top, BOOL *bottom);
extern BOOL func_020c96b0(u32 sw);
extern u32 func_020c9694(void);
