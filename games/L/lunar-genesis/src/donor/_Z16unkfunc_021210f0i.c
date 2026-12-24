/* compiler: 1.2/sp2p3  */
/* _Z16unkfunc_021210f0i from children-of-mana/src/auto/_Z16unkfunc_021210f0i.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020ab1d8;
extern M2C_UNK data_020ab770;
extern M2C_UNK data_020ab778;
extern M2C_UNK (*data_0213930c)(M2C_UNK *, s32);
extern s32 data_02139314;
void _Z16unkfunc_021210f0i(s32 arg0) {
    if (data_0213930c != ((void *) 0)) {
        data_0213930c(&data_020ab770, *((M2C_UNK *) ((s8 *) &data_020ab1d8 + (data_02139314 * 4))));
    }
    data_02139314 = arg0;
    if (data_0213930c == ((void *) 0)) {
        return;
    }
    data_0213930c(&data_020ab778, *((M2C_UNK *) ((s8 *) &data_020ab1d8 + (arg0 * 4))));
}
