typedef struct VT {
    unsigned char pad[0x44];
    void (*fn)(void *, void *);
} VT;
extern void *data_ov123_020e47c8;
void WifiSetupSystem_GetDateB(void *arg0) {
    unsigned int p;
    VT *vt;
    p = (unsigned int) data_ov123_020e47c8 + 0x530;
    p += 0x7000;
    vt = *(VT **) p;
    vt->fn(arg0, (void *) p);
}
