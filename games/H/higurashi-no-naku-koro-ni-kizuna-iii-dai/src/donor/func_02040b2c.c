/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* mfci_get_free_hn from https://github.com/Yotona/twewy libs/cri/src/mfci.c (license: CC0-1.0), reused by tools/donor_match.py
 */
typedef struct {
    signed char used;
    signed char stat;
    int sct_len;
    int fsize;
    int fsize_sct;
    int sct_pos;
    int num_tr;
    int req_sct;
    char fname[0x14];
    int ofs;
    int req_size;
} MFCI_OBJ;
extern MFCI_OBJ data_0210c2f4[10];
MFCI_OBJ *func_02040b2c(void) {
    MFCI_OBJ *obj = 0;
    int i;

    for (i = 0; i < 10; i++) {
        if (data_0210c2f4[i].used == 0) {
            obj = &data_0210c2f4[i];
            break;
        }
    }
    return obj;
}
