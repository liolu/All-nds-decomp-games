/* compiler: 1.2/sp3  */
/* func_02021940 from atama-de-do-kotencotenco/src/donor/func_02021940.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_021f814c[];
extern u8 data_021f8158[];
extern void *func_020b8b20(void *, void *);
extern void func_020b98a0(void *);
extern void func_020b8ac0(void *, void *);
extern void func_020b984c(void *);
u8 *func_020b98d8(s32 prio) {
    u8 *seq = func_020b8b20(data_021f814c, ((void *) 0));
    if (seq == ((void *) 0)) {
        seq = func_020b8b20(data_021f8158, ((void *) 0));
        if (prio < seq[0x3d]) {
            return ((void *) 0);
        }
        func_020b98a0(seq);
    }
    func_020b8ac0(data_021f814c, seq);
    seq[0x3d] = prio;
    func_020b984c(seq);
    return seq;
}
