#pragma once

// Workaround for robotpy-wpimath 2027.1.0b1: its units_force_type_caster.h
// names the metric-prefixed and non-SI force units (wpi::units::nanonewton_t,
// dynes, ...) directly in wpi::units, but WPILib's force.hpp only brings
// newton_t/newtons (and pounds) out of wpi::units::force. Bring the rest in so
// the caster compiles. Remove once robotpy-wpimath's caster is fixed.

#include <wpi/units/force.hpp>

namespace wpi::units {
using force::dyne_t;
using force::dynes;
using force::kilonewton_t;
using force::kilonewtons;
using force::kilopond_t;
using force::kiloponds;
using force::micronewton_t;
using force::micronewtons;
using force::millinewton_t;
using force::millinewtons;
using force::nanonewton_t;
using force::nanonewtons;
using force::newton_t;
using force::newtons;
using force::pound_t;
using force::poundal_t;
using force::poundals;
using force::pounds;
}  // namespace wpi::units
