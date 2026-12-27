/* compiler: 2.0/sp1p5  */
/* func_020caab0 from harvest-moon-ds/src/auto/func_020caab0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02028ad8(M2C_UNK **);
extern M2C_UNK func_02028b24(M2C_UNK **, void *);
extern M2C_UNK func_02028b60(M2C_UNK **);
extern M2C_UNK func_02028c04(M2C_UNK **, M2C_UNK, void *);
extern M2C_UNK func_0202e940();
extern M2C_UNK func_020174e8(void *, M2C_UNK);
extern M2C_UNK data_020bc37c;
extern M2C_UNK data_020bc41c;
void *func_0202eb5c(void *arg0) {
    struct {
        M2C_UNK *p;
        u8 pad[0x48];
    } sp0;

    func_0202e940();
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020bc41c;
    (*(s32 *) ((s8 *) (arg0) + (0xC)))    = 0;
    sp0.p                                 = &data_020bc37c;
    func_02028ad8(&sp0.p);
    func_02028b24(&sp0.p, arg0 + 4);
    func_02028c04(&sp0.p, 4, arg0 + 0xC);
    func_020174e8(arg0 + 0xC, 4);
    sp0.p = &data_020bc37c;
    func_02028b60(&sp0.p);
    return arg0;
}
