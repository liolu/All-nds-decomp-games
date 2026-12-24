/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a6280 -> func_020a54dc */
/* func_020a6280: this-adjusting thunk (this -= 4) of the override func_020a54dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a54dc(void);

struct ThunkB0_main_020a6280 {
    virtual void Base0Key();
};
struct ThunkB1_main_020a6280 {
    virtual void Target();
};
struct Thunk_main_020a6280 : ThunkB0_main_020a6280, ThunkB1_main_020a6280 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a6280::Key() {}
