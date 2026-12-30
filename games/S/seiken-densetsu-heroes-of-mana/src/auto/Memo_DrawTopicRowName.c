/* compiler: 2.0/sp1p5 */
typedef struct {
    unsigned int a;
    unsigned int b;
} E8;
extern E8 data_ov117_020ec7f8[];
extern unsigned char data_ov117_020ece38[];
extern int data_ov117_020ed4c0[];
extern unsigned char data_ov117_020ed950[];
void Memo_ClearRowNameOam(int);
void Memo_UpdateFrame();
void Memo_DrawMainScreen();
void Memo_DrawTextObj0E(int, int, int, int, int, void *);
void Memo_DrawTopicRowName(int a0, int a1, int a2) {
    int idx;
    unsigned int v;
    idx                    = (((unsigned char *) data_ov117_020ec7f8)[0x64D] + a0) % 12;
    v                      = (data_ov117_020ec7f8[(((unsigned char *) data_ov117_020ec7f8)[0x64D] + a0)].a << 20) >> 23;
    data_ov117_020ed4c0[2] = idx * 40 + 0x550;
    if (v == data_ov117_020ece38[idx]) {
        return;
    }
    Memo_ClearRowNameOam(idx);
    if (a1 == 1) {
        Memo_UpdateFrame();
    }
    idx                      = (((unsigned char *) data_ov117_020ec7f8)[0x64D] + a0) % 12;
    data_ov117_020ed4c0[2]   = idx * 40 + 0x550;
    data_ov117_020ece38[idx] = v;
    idx                      = (((unsigned char *) data_ov117_020ec7f8)[0x64D] + a0) % 12;
    Memo_DrawTextObj0E(0, 0, v, 0, a2, data_ov117_020ed950 + idx * 64);
    if (a1 != 2) {
        return;
    }
    Memo_DrawMainScreen();
}
