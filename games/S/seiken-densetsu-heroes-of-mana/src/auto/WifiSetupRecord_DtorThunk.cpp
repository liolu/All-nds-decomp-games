/* compiler: 2.0/sp1p5 */
/* thunkobj: WifiSetupRecord_DtorThunk -> WifiSetupRecord_Dtor */
/* WifiSetupRecord_DtorThunk: this-adjusting thunk (this -= 4) of the override WifiSetupRecord_Dtor in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void WifiSetupRecord_Dtor(void);

struct ThunkB0_ov123_020cc940 {
    virtual void Base0Key();
};
struct ThunkB1_ov123_020cc940 {
    virtual void Target();
};
struct Thunk_ov123_020cc940 : ThunkB0_ov123_020cc940, ThunkB1_ov123_020cc940 {
    virtual void Key();
    void Target();
};

void Thunk_ov123_020cc940::Key() {}
