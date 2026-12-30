/* compiler: 2.0/sp1p5 */
/* thunkobj: WifiSetupRankEntry_DtorThunk -> WifiSetupRankEntry_Dtor */
/* WifiSetupRankEntry_DtorThunk: this-adjusting thunk (this -= 4) of the override WifiSetupRankEntry_Dtor in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void WifiSetupRankEntry_Dtor(void);

struct ThunkB0_ov123_020d0c50 {
    virtual void Base0Key();
};
struct ThunkB1_ov123_020d0c50 {
    virtual void Target();
};
struct Thunk_ov123_020d0c50 : ThunkB0_ov123_020d0c50, ThunkB1_ov123_020d0c50 {
    virtual void Key();
    void Target();
};

void Thunk_ov123_020d0c50::Key() {}
