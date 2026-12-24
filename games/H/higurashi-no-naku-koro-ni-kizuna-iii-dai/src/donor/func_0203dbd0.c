/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020465fc from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_err.c (license: none), reused by
 * tools/donor_match.py */
typedef void (*CriCb)(void *);
typedef struct CriCbPair {
    CriCb fn;
    void *arg;
} CriCbPair;
extern int data_0210af84[2], data_0210af8c[2];
extern int (*data_0210af94)(int *);
extern int data_0210b220[8], data_0210b240[8];
extern CriCbPair data_0210b260, data_0210b268;
extern void func_0203dbd0(void);
extern void func_0203dbd0(void);
void func_0203dbd0(void) {
    int i;
    __clear(data_0210b220, sizeof(data_0210b220));
    __clear(&data_0210b268, 8);
    __clear(&data_0210b260, 8);
    __clear(data_0210af8c, 8);
    __clear(data_0210af84, 8);
    for (i = 0; i < 6; i++) {
        data_0210b240[i] = 0;
    }
    data_0210af94 = 0;
}
