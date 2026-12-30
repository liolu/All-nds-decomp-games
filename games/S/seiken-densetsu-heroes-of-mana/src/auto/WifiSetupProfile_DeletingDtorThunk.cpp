/* compiler: 2.0/sp1p5 */
/* thunkobj: WifiSetupProfile_DeletingDtorThunk -> WifiSetupProfile_DeletingDtor */
/* WifiSetupProfile_DeletingDtorThunk: this-adjusting thunk (this -= 4) of the override WifiSetupProfile_DeletingDtor in the
   vtable of the second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void WifiSetupProfile_DeletingDtor(void);

struct ThunkB0_ov123_020cd218 {
    virtual void Base0Key();
};
struct ThunkB1_ov123_020cd218 {
    virtual void Target();
};
struct Thunk_ov123_020cd218 : ThunkB0_ov123_020cd218, ThunkB1_ov123_020cd218 {
    virtual void Key();
    void Target();
};

void Thunk_ov123_020cd218::Key() {}
