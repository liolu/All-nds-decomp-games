/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02043834 -> func_0203af14 */
/* func_02043834: this-adjusting thunk (this -= 4) of the override func_0203af14 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0203af14(void);

struct ThunkB0_main_02043834 {
    virtual void Base0Key();
};
struct ThunkB1_main_02043834 {
    virtual void Target();
};
struct Thunk_main_02043834 : ThunkB0_main_02043834, ThunkB1_main_02043834 {
    virtual void Key();
    void Target();
};

void Thunk_main_02043834::Key() {}
