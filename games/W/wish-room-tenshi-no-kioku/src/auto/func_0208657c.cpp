/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0208657c -> func_02083170 */
/* func_0208657c: this-adjusting thunk (this -= 4) of the override func_02083170 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02083170(void);

struct ThunkB0_main_0208657c {
    virtual void Base0Key();
};
struct ThunkB1_main_0208657c {
    virtual void Target();
};
struct Thunk_main_0208657c : ThunkB0_main_0208657c, ThunkB1_main_0208657c {
    virtual void Key();
    void Target();
};

void Thunk_main_0208657c::Key() {}
