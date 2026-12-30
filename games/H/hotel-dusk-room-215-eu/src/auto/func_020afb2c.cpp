/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020afb2c -> func_020adc20 */
/* func_020afb2c: this-adjusting thunk (this -= 4) of the override func_020adc20 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020adc20(void);

struct ThunkB0_main_020afb2c {
    virtual void Base0Key();
};
struct ThunkB1_main_020afb2c {
    virtual void Target();
};
struct Thunk_main_020afb2c : ThunkB0_main_020afb2c, ThunkB1_main_020afb2c {
    virtual void Key();
    void Target();
};

void Thunk_main_020afb2c::Key() {}
