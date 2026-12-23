/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b97d8 from z148-crazy-machines/src/donor/func_020b97d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
extern void func_02028964(void *, void *);
extern void func_02028938(void *list, void *object);
void func_02028964(void *list, void *object) {
    u8 *l = (u8 *) list;
    if (*(void **) (l + 0) == ((void *) 0)) {
        func_02028938(list, object);
    } else {
        u8 *link = (u8 *) object + *(u16 *) (l + 0xa);
        u16 n;
        *(void **) (link + 0)                                           = *(void **) (l + 4);
        *(void **) (link + 4)                                           = ((void *) 0);
        *(void **) ((u8 *) *(void **) (l + 4) + *(u16 *) (l + 0xa) + 4) = object;
        n                                                               = *(u16 *) (l + 8);
        *(void **) (l + 4)                                              = object;
        *(u16 *) (l + 8)                                                = n + 1;
    }
}
