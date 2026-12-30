/* compiler: 1.2/sp3 */
typedef struct {
    void *a[2];
    void *b;
    int pad;
    int c;
} G;
extern G *data_ov123_020e4548;
extern void DWCi_TSKlDelete(int, int);
extern void WifiSetupOam_Delete(void *);
extern void DWCi_HEAPlFree_(void *);
void WifiSetupButtonBar_DestroyTask(int x) {
    int i;
    int t;
    DWCi_TSKlDelete(0, x);
    t = ((int *) data_ov123_020e4548)[4];
    if (t != 0) {
        DWCi_TSKlDelete(0, t);
    }
    for (i = 0; i < 2; i++) {
        if (((void **) data_ov123_020e4548)[i] != 0) {
            WifiSetupOam_Delete(((void **) data_ov123_020e4548)[i]);
        }
    }
    WifiSetupOam_Delete(((void **) data_ov123_020e4548)[2]);
    DWCi_HEAPlFree_(&data_ov123_020e4548);
}
