/* PMi_WaitBusy from projets/heroes-of-mana/src/auto/PMi_WaitBusy.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_02051828();
extern void func_020536d4();
extern struct {
    u32 pad[6];
    s32 busy;
} data_021b246c;
extern s32 data_021b2484;
void func_02056020(void) {
    s32 *p = &data_021b2484;
    if (data_021b246c.busy == 0) {
        return;
    }
    do {
        if (func_02051828() == 0x12) {
            func_020536d4();
        }
    } while (*p != 0);
}
