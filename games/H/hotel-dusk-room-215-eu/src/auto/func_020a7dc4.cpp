/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020a7dc4 -> func_020a7020 */
/* func_020a7dc4: this-adjusting thunk (this -= 4) of the override func_020a7020 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020a7020(void);

struct ThunkB0_main_020a7dc4 {
    virtual void Base0Key();
};
struct ThunkB1_main_020a7dc4 {
    virtual void Target();
};
struct Thunk_main_020a7dc4 : ThunkB0_main_020a7dc4, ThunkB1_main_020a7dc4 {
    virtual void Key();
    void Target();
};

void Thunk_main_020a7dc4::Key() {}
