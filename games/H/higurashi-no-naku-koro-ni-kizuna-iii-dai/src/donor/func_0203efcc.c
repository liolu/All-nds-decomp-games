/* compiler: 2.0/sp2p2  */
/* func_02041ec4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02041ec4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef struct {
    int unk_00[0x1CE];
} Work;
extern const char data_020d3a1c[];
extern const char *data_020e3b74;
extern Work data_0210b95c;
void func_0203efcc(void) {
    data_020e3b74 = data_020d3a1c;
    __builtin__clear(&data_0210b95c, sizeof(Work));
}
