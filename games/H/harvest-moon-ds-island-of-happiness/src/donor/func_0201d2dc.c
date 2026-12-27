/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02141cc0 from harvest-moon-ds/src/auto/func_02141cc0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern void func_0201d54c(s32 id, u32 arg0, u32 arg1, u32 arg2, u32 arg3);
extern void func_0201dd30(s32 no);
void func_0201d2dc(u32 arg0, u32 arg1, u32 alarmMask, u32 arg3) {
    s32 i;
    u32 mask = alarmMask;

    for (i = 0; i < 8 && mask != 0; i++, mask >>= 1) {
        if (mask & 1) {
            func_0201dd30(i);
        }
    }
    func_0201d54c(13, arg0, arg1, alarmMask, arg3);
}
extern void func_0201d54c(s32 id, u32 arg0, u32 arg1, u32 arg2, u32 arg3);
