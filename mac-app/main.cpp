// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/fifa19_init.h"

class Fifa19App : public rex::app::TitleApp {
 public:
  Fifa19App() : TitleApp("fifa19", kPPCImageConfig) {}
};

REX_TITLE_APP(Fifa19App)
