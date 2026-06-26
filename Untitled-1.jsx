import React from 'react';
import ReactDOM from 'react-dom/client';
import LandingPage from './Untitled-1';
import './index.css';

export default function LandingPage() {
    return (
        <div className="min-h-screen bg-gradient-to-br from-blue-600 to-blue-900">
            {/* Navigation */}
            <nav className="flex justify-between items-center px-8 py-4 bg-opacity-90 bg-blue-800">
                <h1 className="text-white text-2xl font-bold">StudentHub</h1>
                <div className="space-x-4">
                    <button className="text-white hover:text-blue-200">Features</button>
                    <button className="text-white hover:text-blue-200">About</button>
                    <button className="bg-white text-blue-600 px-4 py-2 rounded font-semibold hover:bg-gray-100">Sign In</button>
                </div>
            </nav>

            {/* Hero Section */}
            <section className="flex flex-col items-center justify-center h-screen px-4 text-center">
                <h2 className="text-5xl font-bold text-white mb-4">Manage Students Effortlessly</h2>
                <p className="text-xl text-blue-100 mb-8 max-w-2xl">
                    A comprehensive platform to organize, track, and manage student information with ease.
                </p>
                <button className="bg-white text-blue-600 px-8 py-3 rounded-lg font-bold text-lg hover:bg-gray-100 transition">
                    Get Started
                </button>
            </section>

            {/* Features */}
            <section className="bg-white py-16 px-8">
                <h3 className="text-3xl font-bold text-center mb-12 text-gray-800">Features</h3>
                <div className="grid grid-cols-3 gap-8 max-w-5xl mx-auto">
                    <div className="p-6 bg-blue-50 rounded-lg">
                        <h4 className="font-bold text-lg mb-2">Easy Management</h4>
                        <p className="text-gray-600">Add, edit, and delete student records quickly</p>
                    </div>
                    <div className="p-6 bg-blue-50 rounded-lg">
                        <h4 className="font-bold text-lg mb-2">Track Progress</h4>
                        <p className="text-gray-600">Monitor grades and academic performance</p>
                    </div>
                    <div className="p-6 bg-blue-50 rounded-lg">
                        <h4 className="font-bold text-lg mb-2">Secure Data</h4>
                        <p className="text-gray-600">Your data is safe and always accessible</p>
                    </div>
                </div>
            </section>

            {/* Footer */}
            <footer className="bg-blue-900 text-white text-center py-6">
                <p>&copy; 2024 StudentHub. All rights reserved.</p>
            </footer>
        </div>
    );
}
ReactDOM.createRoot(document.getElementById('root')).render(
    <React.StrictMode>
        <LandingPage />
    </React.StrictMode>
);