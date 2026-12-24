/* compiler: 2.0/sp2p2  */
/* func_0203fe54 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203fe54.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct {
    int unk_00[0x36];
} Work;
extern int data_0210ac4c;
extern Work data_0210ac50;
void func_0203cd4c(void) {
    if (--data_0210ac4c == 0) {
        __builtin__clear(&data_0210ac50, sizeof(Work));
    }
}
