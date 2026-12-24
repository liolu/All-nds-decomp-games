/* compiler: 2.0/sp2p2  */
/* func_0203bf54 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203bf54.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct {
    int unk_00[3];
    int count;
} State;
typedef struct {
    int unk_00[0xFA];
} Work;
extern State data_0210a020;
extern Work data_0210a038;
int func_02038e4c(void) {
    if (++data_0210a020.count == 1) {
        __builtin__clear(&data_0210a038, sizeof(Work));
    }
    return 1;
}
