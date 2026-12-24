/* compiler: 2.0/sp2p2  */
/* func_0203f164 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203f164.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct {
    int unk_00[0x1B0];
} Work;
extern int data_0210a588;
extern Work data_0210a58c;
void func_0203c05c(void) {
    if (data_0210a588 == 0) {
        __builtin__clear(&data_0210a58c, sizeof(Work));
    }
    data_0210a588++;
}
