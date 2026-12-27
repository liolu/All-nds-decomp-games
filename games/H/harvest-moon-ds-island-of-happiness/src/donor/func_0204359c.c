/* compiler: 2.0/sp1p5  */
/* func_020caab0 from harvest-moon-ds/src/auto/func_020caab0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203c204(M2C_UNK **);
extern M2C_UNK func_0203c250(M2C_UNK **, void *);
extern M2C_UNK func_0203c28c(M2C_UNK **);
extern M2C_UNK func_0203c330(M2C_UNK **, M2C_UNK, void *);
extern M2C_UNK func_02043380();
extern M2C_UNK func_0201b39c(void *, M2C_UNK);
extern M2C_UNK data_020cf880;
extern M2C_UNK data_020cfa64;
void *func_0204359c(void *arg0) {
    struct {
        M2C_UNK *p;
        u8 pad[0x48];
    } sp0;

    func_02043380();
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020cfa64;
    (*(s32 *) ((s8 *) (arg0) + (0xC)))    = 0;
    sp0.p                                 = &data_020cf880;
    func_0203c204(&sp0.p);
    func_0203c250(&sp0.p, arg0 + 4);
    func_0203c330(&sp0.p, 4, arg0 + 0xC);
    func_0201b39c(arg0 + 0xC, 4);
    sp0.p = &data_020cf880;
    func_0203c28c(&sp0.p);
    return arg0;
}
