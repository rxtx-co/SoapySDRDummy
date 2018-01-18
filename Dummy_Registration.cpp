/*
 * The MIT License (MIT)
 *
 * Copyright (c) 2018 Matthias P. Braendli
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
 * THE SOFTWARE.
 */

#include "SoapyDummy.hpp"
#include <SoapySDR/Registry.hpp>

static std::vector<SoapySDR::Kwargs> find_Dummy(const SoapySDR::Kwargs &args)
{
    SoapyDummySession sess;

    std::vector<SoapySDR::Kwargs> results;

    SoapySDR::Kwargs options;
    options["device"] = "dummy0";
    options["version"] = "1";
    results.push_back(options);

    return results;
}

static SoapySDR::Device *make_Dummy(const SoapySDR::Kwargs &args)
{
    return new SoapyDummy(args);
}

static SoapySDR::Registry register_dummy("dummy", &find_Dummy, &make_Dummy, SOAPY_SDR_ABI_VERSION);
