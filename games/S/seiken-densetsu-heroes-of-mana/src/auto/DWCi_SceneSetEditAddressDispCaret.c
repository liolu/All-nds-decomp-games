/* compiler: 1.2/sp2p3 */
typedef struct {
    unsigned char pad[4];
    unsigned *p;
    unsigned char pad2[12];
    unsigned char lvl;
} O;
extern unsigned char data_ov123_020d3810[];
extern O *data_ov123_020dfb1c;
static inline void Set(unsigned *q, unsigned b) {
    *q = ((b & 0x1FF) << 16) | ((*q & 0xFE00FF00) | 0x28);
}
void DWCi_SceneSetEditAddressDispCaret(void) {
    O *o  = data_ov123_020dfb1c;
    int i = o->lvl;
    if (i > 3) {
        i = 3;
    }
    Set(o->p, data_ov123_020d3810[i * 3 + 2]);
}
