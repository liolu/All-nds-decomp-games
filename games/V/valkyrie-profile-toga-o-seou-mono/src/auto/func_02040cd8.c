/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020465fc from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_err.c (license: none), reused by
 * tools/donor_match.py */
typedef void (*CriCb)(void *);
typedef struct CriCbPair {
    CriCb fn;
    void *arg;
} CriCbPair;
extern int data_020b63c0[2], data_020b63c8[2];
extern int (*data_020b63d0)(int *);
extern int data_020b665c[8], data_020b667c[8];
extern CriCbPair data_020b669c, data_020b66a4;
extern void func_02040cd8(void);
extern void func_02040cd8(void);
void func_02040cd8(void) {
    int i;
    __clear(data_020b665c, sizeof(data_020b665c));
    __clear(&data_020b66a4, 8);
    __clear(&data_020b669c, 8);
    __clear(data_020b63c8, 8);
    __clear(data_020b63c0, 8);
    for (i = 0; i < 6; i++) {
        data_020b667c[i] = 0;
    }
    data_020b63d0 = 0;
}
