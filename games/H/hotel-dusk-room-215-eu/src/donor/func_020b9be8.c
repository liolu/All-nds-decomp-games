/* compiler: 1.2/sp3  */
/* func_02021940 from atama-de-do-kotencotenco/src/donor/func_02021940.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_021fb1cc[];
extern u8 data_021fb1d8[];
extern void *func_020b91d8(void *, void *);
extern void func_020b9c5c(void *);
extern void func_020b91f0(void *, void *);
extern void func_020b9c94(void *);
u8 *func_020b9be8(s32 prio) {
    u8 *seq = func_020b91d8(data_021fb1cc, ((void *) 0));
    if (seq == ((void *) 0)) {
        seq = func_020b91d8(data_021fb1d8, ((void *) 0));
        if (prio < seq[0x3d]) {
            return ((void *) 0);
        }
        func_020b9c5c(seq);
    }
    func_020b91f0(data_021fb1cc, seq);
    seq[0x3d] = prio;
    func_020b9c94(seq);
    return seq;
}
