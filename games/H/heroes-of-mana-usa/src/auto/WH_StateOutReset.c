/* compiler: 2.0/sp1p5 -profile */
typedef struct {
    short apiid;
    unsigned short errcode;
} WmResult;
void WH_ChangeSysState(int);
void WH_SetError(int);
void WH_StateOutReset(WmResult *result) {
    if (result->errcode != 0) {
        WH_ChangeSysState(9);
        WH_SetError(result->errcode);
    } else {
        WH_ChangeSysState(1);
    }
}
