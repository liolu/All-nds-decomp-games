typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 valid;
} TP;
typedef struct {
    u8 pad[0xa10];
    struct {
        u32 b : 16;
        u32 rest : 16;
    } wa10;
    struct {
        u32 p0 : 16;
        u32 a : 1;
        u32 rest : 15;
    } wa14;
} G;
extern G data_ov120_020ef63c;
void FreeBattle_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TP *);
int FreeBattle_HitTestButtons(int, int, int, int, int, int);
int FreeBattle_WaitTouchRelease(int a) {
    TP t;
    for (;;) {
        FreeBattle_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&t) != 0);
        if (t.touch != 1) {
            break;
        }
        if (t.valid != 0) {
            continue;
        }
        {
            int r = FreeBattle_HitTestButtons(t.x, t.y, 0, 35, data_ov120_020ef63c.wa14.a, data_ov120_020ef63c.wa10.b);
            if (r != a) {
                return 0;
            }
        }
    }
    return 1;
}
