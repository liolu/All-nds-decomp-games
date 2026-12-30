/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200db10 from atama-de-do-kotencotenco/src/donor/func_0200db10.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_020c51fc(u32 count);
typedef void (*UnkPmCallback)(u32 result, void *arg);
extern u32 func_020cc04c(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_020cbd6c(u32 target, u32 on);
extern u32 func_020cbbd8(BOOL *top, BOOL *bottom);
extern BOOL func_020cb858(u32 sw);
extern u32 func_020cb83c(void);
extern u32 func_020cc04c(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_020cbd6c(u32 target, u32 on);
u32 func_020cbcbc(UnkPmCallback callback, void *arg) {
    BOOL top;
    BOOL bottom;

    func_020c51fc(0x996a00);
    if (func_020cb83c() != 1) {
        func_020cbbd8(&top, &bottom);
        if (top) {
            func_020cbd6c(0, 0);
        }
        if (bottom) {
            func_020cbd6c(1, 0);
        }
        while (!func_020cb858(1)) {
            func_020c51fc(0x996a00);
        }
    }
    return func_020cc04c(14, callback, arg);
}
extern u32 func_020cbbd8(BOOL *top, BOOL *bottom);
extern BOOL func_020cb858(u32 sw);
extern u32 func_020cb83c(void);
