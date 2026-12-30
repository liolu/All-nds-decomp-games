/* compiler: 1.2/sp3  */
/* func_02021940 from atama-de-do-kotencotenco/src/donor/func_02021940.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_021f7d0c[];
extern u8 data_021f7d18[];
extern void *func_020b7420(void *, void *);
extern void func_020b7ea4(void *);
extern void func_020b7438(void *, void *);
extern void func_020b7edc(void *);
u8 *func_020b7e30(s32 prio) {
    u8 *seq = func_020b7420(data_021f7d0c, ((void *) 0));
    if (seq == ((void *) 0)) {
        seq = func_020b7420(data_021f7d18, ((void *) 0));
        if (prio < seq[0x3d]) {
            return ((void *) 0);
        }
        func_020b7ea4(seq);
    }
    func_020b7438(data_021f7d0c, seq);
    seq[0x3d] = prio;
    func_020b7edc(seq);
    return seq;
}
