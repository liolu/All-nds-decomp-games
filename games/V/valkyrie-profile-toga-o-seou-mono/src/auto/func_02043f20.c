/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02049a58 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_file.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriPool {
    unsigned short used;
    unsigned short s2;
    int i4;
    int i8;
    char pad0c[0x0c];
    unsigned short s18;
    char pad1a[0x0c];
    short s26;
    short s28;
    unsigned short pad2a;
    short s2c;
    unsigned short pad2e;
    int i30;
    int h34[23];
} CriPool;
extern int data_020b7908;
extern CriPool data_020b790c[8];
extern void func_02043f9c(CriPool *, short);
extern void func_02043f78(short);
void func_02043f20(void) {
    __clear(data_020b790c, sizeof(data_020b790c));
    data_020b7908 = 0;
    func_02043f9c(0, 1);
    func_02043f78(2);
}
void func_02043f78(short v);
void func_02043f9c(CriPool *p, short v);
