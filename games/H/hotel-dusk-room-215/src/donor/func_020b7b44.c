/* compiler: 1.2/sp3  */
/* func_02021940 from atama-de-do-kotencotenco/src/donor/func_02021940.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_021f7c8c[];
extern u8 data_021f7c98[];
extern void *func_020b7134(void *, void *);
extern void func_020b7bb8(void *);
extern void func_020b714c(void *, void *);
extern void func_020b7bf0(void *);
u8 *func_020b7b44(s32 prio) {
    u8 *seq = func_020b7134(data_021f7c8c, ((void *) 0));
    if (seq == ((void *) 0)) {
        seq = func_020b7134(data_021f7c98, ((void *) 0));
        if (prio < seq[0x3d]) {
            return ((void *) 0);
        }
        func_020b7bb8(seq);
    }
    func_020b714c(data_021f7c8c, seq);
    seq[0x3d] = prio;
    func_020b7bf0(seq);
    return seq;
}
