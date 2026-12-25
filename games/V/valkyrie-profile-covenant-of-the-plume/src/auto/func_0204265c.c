/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FObjSetBlockSize from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_file_obj.c (license: none), reused by
 * tools/donor_match.py */
typedef struct FObj {
    signed char used, state, b2, b3;
    int h4[18];
    int *hp;
    int mode;
    int i54;
    int secsize;
    int size;
    int nsect;
    int pos;
    int i68;
    int i6c;
    int i70;
    int i74;
    int i78;
    int idx;
    int base;
} FObj;
extern char data_020adfb8[], data_020adfd0[], data_020adfe8[], data_0209b23c[], data_0209b254[], data_020ae034[];
extern void func_02041e90(int, const char *);
void func_0204265c(FObj *o, int sz) {
    int pos;
    if (o == 0) {
        func_02041e90(0, data_0209b23c);
        return;
    }
    if (sz % 32 != 0) {
        func_02041e90(0, data_0209b254);
        return;
    }
    pos        = o->pos * o->secsize;
    o->secsize = sz;
    o->nsect   = o->size / o->secsize + (o->size % o->secsize > 0);
    o->pos     = pos / o->secsize;
    o->i68     = o->i6c * o->secsize;
}
